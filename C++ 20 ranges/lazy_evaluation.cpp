// Lazy Evaluation means operations are not necessarily performed immediately. They are performed when the elements are actually accessed.



// auto result = numbers | views::filter(
//     [](int x) {
//         cout << "Checking " << x << "\n";
//         return x > 3;
//     }
// );



// Creating result does not necessarily check every element.

// When you iterate over result, the filtering operation happens as elements are requested.

// Advantages:
// - Avoids unnecessary calculations.
// - Can save memory.
// - Makes processing large sequences more efficient.
// - Allows multiple operations to be combined.

// Important: Views are generally lazy, but not every operation in the Ranges library is lazy. For example, ranges::sort() immediately modifies the original range.