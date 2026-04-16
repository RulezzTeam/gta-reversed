# P-code Listing: `FUN_00572670`

> **Function:** `FUN_00572670` | **Entry:** `0x572670` | **Total ops:** 789

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005720d0` | `0x5720d0` | — | [method.md](../FUN_005720d0_0x5720d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x572674` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xba37a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x572679` | **COPY** | `(register, 0x4, 4)` | `(const, 0x17c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x572680` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x572680` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x572680` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x572680` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x572680` | **INDIRECT** | `(ram, 0xba1908, 4)` | `(ram, 0xba1908, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba1908, 4)` | `(ram, 0xba1908, 4), (ram, 0xba1908, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x572680` | **INDIRECT** | `(ram, 0xba190c, 2)` | `(ram, 0xba190c, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba190c, 2)` | `(ram, 0xba190c, 2), (ram, 0xba190c, 2)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x572680` | **INDIRECT** | `(ram, 0xba190e, 1)` | `(ram, 0xba190e, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba190e, 1)` | `(ram, 0xba190e, 1), (ram, 0xba190e, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x572680` | **INDIRECT** | `(ram, 0xba1910, 4)` | `(ram, 0xba1910, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba1910, 4)` | `(ram, 0xba1910, 4), (ram, 0xba1910, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x572680` | **INDIRECT** | `(ram, 0xba1914, 2)` | `(ram, 0xba1914, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba1914, 2)` | `(ram, 0xba1914, 2), (ram, 0xba1914, 2)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x572680` | **INDIRECT** | `(ram, 0xba1916, 1)` | `(ram, 0xba1916, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba1916, 1)` | `(ram, 0xba1916, 1), (ram, 0xba1916, 1)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x572680` | **INDIRECT** | `(ram, 0xba1918, 2)` | `(ram, 0xba1918, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba1918, 2)` | `(ram, 0xba1918, 2), (ram, 0xba1918, 2)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x572680` | **INDIRECT** | `(ram, 0xba191a, 2)` | `(ram, 0xba191a, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba191a, 2)` | `(ram, 0xba191a, 2), (ram, 0xba191a, 2)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x572680` | **INDIRECT** | `(ram, 0xba191c, 2)` | `(ram, 0xba191c, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba191c, 2)` | `(ram, 0xba191c, 2), (ram, 0xba191c, 2)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x572680` | **INDIRECT** | `(ram, 0xba191e, 2)` | `(ram, 0xba191e, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba191e, 2)` | `(ram, 0xba191e, 2), (ram, 0xba191e, 2)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x572680` | **INDIRECT** | `(ram, 0xba1920, 2)` | `(ram, 0xba1920, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba1920, 2)` | `(ram, 0xba1920, 2), (ram, 0xba1920, 2)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x572680` | **INDIRECT** | `(ram, 0xba1922, 2)` | `(ram, 0xba1922, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba1922, 2)` | `(ram, 0xba1922, 2), (ram, 0xba1922, 2)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x572680` | **INDIRECT** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1), (ram, 0xba1927, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x572680` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x572680` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x572680` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x572680` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (ram, 0xba3798, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x572680` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (ram, 0xba379c, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x572680` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (ram, 0xba37a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x572680` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (ram, 0xba37a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x572680` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (ram, 0xba37a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x572680` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (ram, 0xba37aa, 2)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x572680` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (ram, 0xba37ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x572680` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (ram, 0xba37ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x572680` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (ram, 0xba37b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x572680` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (ram, 0xba37b2, 2)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x572680` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (ram, 0xba37b6, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x572680` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (ram, 0xba37b7, 1)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x572680` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x572680` | **MULTIEQUAL** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (ram, 0xba6718, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x572680` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x572683` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x572683` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x572683` | **INDIRECT** | `(ram, 0xba1908, 4)` | `(ram, 0xba1908, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x572683` | **INDIRECT** | `(ram, 0xba190c, 2)` | `(ram, 0xba190c, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x572683` | **INDIRECT** | `(ram, 0xba190e, 1)` | `(ram, 0xba190e, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x572683` | **INDIRECT** | `(ram, 0xba1910, 4)` | `(ram, 0xba1910, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x572683` | **INDIRECT** | `(ram, 0xba1914, 2)` | `(ram, 0xba1914, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x572683` | **INDIRECT** | `(ram, 0xba1916, 1)` | `(ram, 0xba1916, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x572683` | **INDIRECT** | `(ram, 0xba1918, 2)` | `(ram, 0xba1918, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x572683` | **INDIRECT** | `(ram, 0xba191a, 2)` | `(ram, 0xba191a, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x572683` | **INDIRECT** | `(ram, 0xba191c, 2)` | `(ram, 0xba191c, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x572683` | **INDIRECT** | `(ram, 0xba191e, 2)` | `(ram, 0xba191e, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x572683` | **INDIRECT** | `(ram, 0xba1920, 2)` | `(ram, 0xba1920, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x572683` | **INDIRECT** | `(ram, 0xba1922, 2)` | `(ram, 0xba1922, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x572683` | **INDIRECT** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x572683` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x572683` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x572683` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x572683` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x572683` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x572683` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x572683` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x572683` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x572683` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x572683` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x572683` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x572683` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x572683` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x572683` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x572683` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x572683` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x572683` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x572686` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x572686` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x572686` | **INDIRECT** | `(ram, 0xba1908, 4)` | `(ram, 0xba1908, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x572686` | **INDIRECT** | `(ram, 0xba190c, 2)` | `(ram, 0xba190c, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x572686` | **INDIRECT** | `(ram, 0xba190e, 1)` | `(ram, 0xba190e, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x572686` | **INDIRECT** | `(ram, 0xba1910, 4)` | `(ram, 0xba1910, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x572686` | **INDIRECT** | `(ram, 0xba1914, 2)` | `(ram, 0xba1914, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x572686` | **INDIRECT** | `(ram, 0xba1916, 1)` | `(ram, 0xba1916, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x572686` | **INDIRECT** | `(ram, 0xba1918, 2)` | `(ram, 0xba1918, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x572686` | **INDIRECT** | `(ram, 0xba191a, 2)` | `(ram, 0xba191a, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x572686` | **INDIRECT** | `(ram, 0xba191c, 2)` | `(ram, 0xba191c, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x572686` | **INDIRECT** | `(ram, 0xba191e, 2)` | `(ram, 0xba191e, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x572686` | **INDIRECT** | `(ram, 0xba1920, 2)` | `(ram, 0xba1920, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x572686` | **INDIRECT** | `(ram, 0xba1922, 2)` | `(ram, 0xba1922, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x572686` | **INDIRECT** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x572686` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x572686` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x572686` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x572686` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x572686` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x572686` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x572686` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x572686` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x572686` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x572686` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x572686` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x572686` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x572686` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x572686` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x572686` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x572686` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x572688` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x572688` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x572688` | **INDIRECT** | `(ram, 0xba1908, 4)` | `(ram, 0xba1908, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x572688` | **INDIRECT** | `(ram, 0xba190c, 2)` | `(ram, 0xba190c, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x572688` | **INDIRECT** | `(ram, 0xba190e, 1)` | `(ram, 0xba190e, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x572688` | **INDIRECT** | `(ram, 0xba1910, 4)` | `(ram, 0xba1910, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x572688` | **INDIRECT** | `(ram, 0xba1914, 2)` | `(ram, 0xba1914, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x572688` | **INDIRECT** | `(ram, 0xba1916, 1)` | `(ram, 0xba1916, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x572688` | **INDIRECT** | `(ram, 0xba1918, 2)` | `(ram, 0xba1918, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x572688` | **INDIRECT** | `(ram, 0xba191a, 2)` | `(ram, 0xba191a, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x572688` | **INDIRECT** | `(ram, 0xba191c, 2)` | `(ram, 0xba191c, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x572688` | **INDIRECT** | `(ram, 0xba191e, 2)` | `(ram, 0xba191e, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x572688` | **INDIRECT** | `(ram, 0xba1920, 2)` | `(ram, 0xba1920, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x572688` | **INDIRECT** | `(ram, 0xba1922, 2)` | `(ram, 0xba1922, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x572688` | **INDIRECT** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x572688` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x572688` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x572688` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x572688` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x572688` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x572688` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x572688` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x572688` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x572688` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x572688` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x572688` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x572688` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x572688` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x572688` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x572688` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x572688` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x572688` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x57268b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007a, 4), (const, 0x0, 2)` | Store value to memory address |
| 162 | `0x57268b` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x57268b` | **INDIRECT** | `(ram, 0xba1908, 4)` | `(ram, 0xba1908, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x57268b` | **INDIRECT** | `(ram, 0xba190c, 2)` | `(ram, 0xba190c, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x57268b` | **INDIRECT** | `(ram, 0xba190e, 1)` | `(ram, 0xba190e, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x57268b` | **INDIRECT** | `(ram, 0xba1910, 4)` | `(ram, 0xba1910, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x57268b` | **INDIRECT** | `(ram, 0xba1914, 2)` | `(ram, 0xba1914, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x57268b` | **INDIRECT** | `(ram, 0xba1916, 1)` | `(ram, 0xba1916, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x57268b` | **INDIRECT** | `(ram, 0xba1918, 2)` | `(ram, 0xba1918, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x57268b` | **INDIRECT** | `(ram, 0xba191a, 2)` | `(ram, 0xba191a, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x57268b` | **INDIRECT** | `(ram, 0xba191c, 2)` | `(ram, 0xba191c, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x57268b` | **INDIRECT** | `(ram, 0xba191e, 2)` | `(ram, 0xba191e, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x57268b` | **INDIRECT** | `(ram, 0xba1920, 2)` | `(ram, 0xba1920, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x57268b` | **INDIRECT** | `(ram, 0xba1922, 2)` | `(ram, 0xba1922, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x57268b` | **INDIRECT** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x57268b` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x57268b` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x57268b` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x57268b` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x57268b` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x57268b` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x57268b` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x57268b` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x57268b` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x57268b` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x57268b` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x57268b` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x57268b` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x57268b` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x57268b` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x57268b` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x57268b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 193 | `0x57268b` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x57268f` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4), (const, 0xa, 4)` | Integer addition |
| 195 | `0x57268f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 196 | `0x57268f` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x57268f` | **INDIRECT** | `(ram, 0xba1908, 4)` | `(ram, 0xba1908, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x57268f` | **INDIRECT** | `(ram, 0xba190c, 2)` | `(ram, 0xba190c, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x57268f` | **INDIRECT** | `(ram, 0xba190e, 1)` | `(ram, 0xba190e, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x57268f` | **INDIRECT** | `(ram, 0xba1910, 4)` | `(ram, 0xba1910, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x57268f` | **INDIRECT** | `(ram, 0xba1914, 2)` | `(ram, 0xba1914, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x57268f` | **INDIRECT** | `(ram, 0xba1916, 1)` | `(ram, 0xba1916, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x57268f` | **INDIRECT** | `(ram, 0xba1918, 2)` | `(ram, 0xba1918, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x57268f` | **INDIRECT** | `(ram, 0xba191a, 2)` | `(ram, 0xba191a, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x57268f` | **INDIRECT** | `(ram, 0xba191c, 2)` | `(ram, 0xba191c, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x57268f` | **INDIRECT** | `(ram, 0xba191e, 2)` | `(ram, 0xba191e, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x57268f` | **INDIRECT** | `(ram, 0xba1920, 2)` | `(ram, 0xba1920, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x57268f` | **INDIRECT** | `(ram, 0xba1922, 2)` | `(ram, 0xba1922, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x57268f` | **INDIRECT** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x57268f` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x57268f` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x57268f` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x57268f` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x57268f` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x57268f` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x57268f` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x57268f` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x57268f` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x57268f` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x57268f` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x57268f` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x57268f` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x57268f` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x57268f` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x57268f` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x57268f` | **CAST** | `(unique, 0x1000007e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 227 | `0x57268f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x572693` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000086, 4), (const, 0x0, 2)` | Store value to memory address |
| 229 | `0x572693` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x572693` | **INDIRECT** | `(ram, 0xba1908, 4)` | `(ram, 0xba1908, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x572693` | **INDIRECT** | `(ram, 0xba190c, 2)` | `(ram, 0xba190c, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x572693` | **INDIRECT** | `(ram, 0xba190e, 1)` | `(ram, 0xba190e, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x572693` | **INDIRECT** | `(ram, 0xba1910, 4)` | `(ram, 0xba1910, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x572693` | **INDIRECT** | `(ram, 0xba1914, 2)` | `(ram, 0xba1914, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x572693` | **INDIRECT** | `(ram, 0xba1916, 1)` | `(ram, 0xba1916, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x572693` | **INDIRECT** | `(ram, 0xba1918, 2)` | `(ram, 0xba1918, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x572693` | **INDIRECT** | `(ram, 0xba191a, 2)` | `(ram, 0xba191a, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x572693` | **INDIRECT** | `(ram, 0xba191c, 2)` | `(ram, 0xba191c, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x572693` | **INDIRECT** | `(ram, 0xba191e, 2)` | `(ram, 0xba191e, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x572693` | **INDIRECT** | `(ram, 0xba1920, 2)` | `(ram, 0xba1920, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x572693` | **INDIRECT** | `(ram, 0xba1922, 2)` | `(ram, 0xba1922, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x572693` | **INDIRECT** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x572693` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x572693` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x572693` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x572693` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x572693` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x572693` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x572693` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x572693` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x572693` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x572693` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x572693` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x572693` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x572693` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x572693` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x572693` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x572693` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x572693` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 260 | `0x572693` | **CAST** | `(unique, 0x10000086, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x572697` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000008a, 4), (const, 0xe, 4)` | Integer addition |
| 262 | `0x572697` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 263 | `0x572697` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x572697` | **INDIRECT** | `(ram, 0xba1908, 4)` | `(ram, 0xba1908, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x572697` | **INDIRECT** | `(ram, 0xba190c, 2)` | `(ram, 0xba190c, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x572697` | **INDIRECT** | `(ram, 0xba190e, 1)` | `(ram, 0xba190e, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x572697` | **INDIRECT** | `(ram, 0xba1910, 4)` | `(ram, 0xba1910, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x572697` | **INDIRECT** | `(ram, 0xba1914, 2)` | `(ram, 0xba1914, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x572697` | **INDIRECT** | `(ram, 0xba1916, 1)` | `(ram, 0xba1916, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x572697` | **INDIRECT** | `(ram, 0xba1918, 2)` | `(ram, 0xba1918, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x572697` | **INDIRECT** | `(ram, 0xba191a, 2)` | `(ram, 0xba191a, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x572697` | **INDIRECT** | `(ram, 0xba191c, 2)` | `(ram, 0xba191c, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x572697` | **INDIRECT** | `(ram, 0xba191e, 2)` | `(ram, 0xba191e, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x572697` | **INDIRECT** | `(ram, 0xba1920, 2)` | `(ram, 0xba1920, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x572697` | **INDIRECT** | `(ram, 0xba1922, 2)` | `(ram, 0xba1922, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x572697` | **INDIRECT** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x572697` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x572697` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x572697` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x572697` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x572697` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x572697` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x572697` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x572697` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x572697` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x572697` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x572697` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x572697` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x572697` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x572697` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x572697` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x572697` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x572697` | **CAST** | `(unique, 0x1000008a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 294 | `0x572697` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x57269b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000092, 4), (const, 0x0, 2)` | Store value to memory address |
| 296 | `0x57269b` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x57269b` | **INDIRECT** | `(ram, 0xba1908, 4)` | `(ram, 0xba1908, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x57269b` | **INDIRECT** | `(ram, 0xba190c, 2)` | `(ram, 0xba190c, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x57269b` | **INDIRECT** | `(ram, 0xba190e, 1)` | `(ram, 0xba190e, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x57269b` | **INDIRECT** | `(ram, 0xba1910, 4)` | `(ram, 0xba1910, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x57269b` | **INDIRECT** | `(ram, 0xba1914, 2)` | `(ram, 0xba1914, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x57269b` | **INDIRECT** | `(ram, 0xba1916, 1)` | `(ram, 0xba1916, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x57269b` | **INDIRECT** | `(ram, 0xba1918, 2)` | `(ram, 0xba1918, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x57269b` | **INDIRECT** | `(ram, 0xba191a, 2)` | `(ram, 0xba191a, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x57269b` | **INDIRECT** | `(ram, 0xba191c, 2)` | `(ram, 0xba191c, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x57269b` | **INDIRECT** | `(ram, 0xba191e, 2)` | `(ram, 0xba191e, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x57269b` | **INDIRECT** | `(ram, 0xba1920, 2)` | `(ram, 0xba1920, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x57269b` | **INDIRECT** | `(ram, 0xba1922, 2)` | `(ram, 0xba1922, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x57269b` | **INDIRECT** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x57269b` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x57269b` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x57269b` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x57269b` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x57269b` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x57269b` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x57269b` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x57269b` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x57269b` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x57269b` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x57269b` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x57269b` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x57269b` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x57269b` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x57269b` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x57269b` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x57269b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 327 | `0x57269b` | **CAST** | `(unique, 0x10000092, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x57269f` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000096, 4), (const, 0x12, 4)` | Integer addition |
| 329 | `0x57269f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 330 | `0x57269f` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x57269f` | **INDIRECT** | `(ram, 0xba1908, 4)` | `(ram, 0xba1908, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x57269f` | **INDIRECT** | `(ram, 0xba190c, 2)` | `(ram, 0xba190c, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x57269f` | **INDIRECT** | `(ram, 0xba190e, 1)` | `(ram, 0xba190e, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x57269f` | **INDIRECT** | `(ram, 0xba1910, 4)` | `(ram, 0xba1910, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x57269f` | **INDIRECT** | `(ram, 0xba1914, 2)` | `(ram, 0xba1914, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x57269f` | **INDIRECT** | `(ram, 0xba1916, 1)` | `(ram, 0xba1916, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x57269f` | **INDIRECT** | `(ram, 0xba1918, 2)` | `(ram, 0xba1918, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x57269f` | **INDIRECT** | `(ram, 0xba191a, 2)` | `(ram, 0xba191a, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x57269f` | **INDIRECT** | `(ram, 0xba191c, 2)` | `(ram, 0xba191c, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x57269f` | **INDIRECT** | `(ram, 0xba191e, 2)` | `(ram, 0xba191e, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x57269f` | **INDIRECT** | `(ram, 0xba1920, 2)` | `(ram, 0xba1920, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x57269f` | **INDIRECT** | `(ram, 0xba1922, 2)` | `(ram, 0xba1922, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x57269f` | **INDIRECT** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x57269f` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x57269f` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x57269f` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x57269f` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x57269f` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x57269f` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x57269f` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x57269f` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x57269f` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x57269f` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x57269f` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x57269f` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x57269f` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x57269f` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x57269f` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x57269f` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x57269f` | **CAST** | `(unique, 0x10000096, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 361 | `0x57269f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x5726a3` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000009e, 4), (const, 0x16, 4)` | Integer addition |
| 363 | `0x5726a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 364 | `0x5726a3` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5726a3` | **INDIRECT** | `(ram, 0xba1908, 4)` | `(ram, 0xba1908, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5726a3` | **INDIRECT** | `(ram, 0xba190c, 2)` | `(ram, 0xba190c, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5726a3` | **INDIRECT** | `(ram, 0xba190e, 1)` | `(ram, 0xba190e, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5726a3` | **INDIRECT** | `(ram, 0xba1910, 4)` | `(ram, 0xba1910, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5726a3` | **INDIRECT** | `(ram, 0xba1914, 2)` | `(ram, 0xba1914, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5726a3` | **INDIRECT** | `(ram, 0xba1916, 1)` | `(ram, 0xba1916, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5726a3` | **INDIRECT** | `(ram, 0xba1918, 2)` | `(ram, 0xba1918, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5726a3` | **INDIRECT** | `(ram, 0xba191a, 2)` | `(ram, 0xba191a, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5726a3` | **INDIRECT** | `(ram, 0xba191c, 2)` | `(ram, 0xba191c, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5726a3` | **INDIRECT** | `(ram, 0xba191e, 2)` | `(ram, 0xba191e, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5726a3` | **INDIRECT** | `(ram, 0xba1920, 2)` | `(ram, 0xba1920, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5726a3` | **INDIRECT** | `(ram, 0xba1922, 2)` | `(ram, 0xba1922, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5726a3` | **INDIRECT** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5726a3` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5726a3` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5726a3` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5726a3` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5726a3` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5726a3` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5726a3` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5726a3` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5726a3` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5726a3` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5726a3` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5726a3` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5726a3` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5726a3` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5726a3` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5726a3` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5726a3` | **CAST** | `(unique, 0x1000009e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 395 | `0x5726a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x5726a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a6, 4), (const, 0x0, 2)` | Store value to memory address |
| 397 | `0x5726a6` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5726a6` | **INDIRECT** | `(ram, 0xba1908, 4)` | `(ram, 0xba1908, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5726a6` | **INDIRECT** | `(ram, 0xba190c, 2)` | `(ram, 0xba190c, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5726a6` | **INDIRECT** | `(ram, 0xba190e, 1)` | `(ram, 0xba190e, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5726a6` | **INDIRECT** | `(ram, 0xba1910, 4)` | `(ram, 0xba1910, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5726a6` | **INDIRECT** | `(ram, 0xba1914, 2)` | `(ram, 0xba1914, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5726a6` | **INDIRECT** | `(ram, 0xba1916, 1)` | `(ram, 0xba1916, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5726a6` | **INDIRECT** | `(ram, 0xba1918, 2)` | `(ram, 0xba1918, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5726a6` | **INDIRECT** | `(ram, 0xba191a, 2)` | `(ram, 0xba191a, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5726a6` | **INDIRECT** | `(ram, 0xba191c, 2)` | `(ram, 0xba191c, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5726a6` | **INDIRECT** | `(ram, 0xba191e, 2)` | `(ram, 0xba191e, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5726a6` | **INDIRECT** | `(ram, 0xba1920, 2)` | `(ram, 0xba1920, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5726a6` | **INDIRECT** | `(ram, 0xba1922, 2)` | `(ram, 0xba1922, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5726a6` | **INDIRECT** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5726a6` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5726a6` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5726a6` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5726a6` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5726a6` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5726a6` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5726a6` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5726a6` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5726a6` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5726a6` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5726a6` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5726a6` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5726a6` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5726a6` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5726a6` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5726a6` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5726a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 428 | `0x5726a6` | **CAST** | `(unique, 0x100000a6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x5726aa` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 430 | `0x5726ad` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 431 | `0x5726ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 432 | `0x5726ae` | **CBRANCH** | `` | `(ram, 0x572680, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x5726b0` | **CALL** | `` | `(ram, 0x5720d0, 8)` | Direct function call |
| 434 | `0x5726b0` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5726b0` | **INDIRECT** | `(ram, 0xba1908, 4)` | `(ram, 0xba1908, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5726b0` | **INDIRECT** | `(ram, 0xba190c, 2)` | `(ram, 0xba190c, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5726b0` | **INDIRECT** | `(ram, 0xba190e, 1)` | `(ram, 0xba190e, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5726b0` | **INDIRECT** | `(ram, 0xba1910, 4)` | `(ram, 0xba1910, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5726b0` | **INDIRECT** | `(ram, 0xba1914, 2)` | `(ram, 0xba1914, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5726b0` | **INDIRECT** | `(ram, 0xba1916, 1)` | `(ram, 0xba1916, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5726b0` | **INDIRECT** | `(ram, 0xba1918, 2)` | `(ram, 0xba1918, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5726b0` | **INDIRECT** | `(ram, 0xba191a, 2)` | `(ram, 0xba191a, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5726b0` | **INDIRECT** | `(ram, 0xba191c, 2)` | `(ram, 0xba191c, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5726b0` | **INDIRECT** | `(ram, 0xba191e, 2)` | `(ram, 0xba191e, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5726b0` | **INDIRECT** | `(ram, 0xba1920, 2)` | `(ram, 0xba1920, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5726b0` | **INDIRECT** | `(ram, 0xba1922, 2)` | `(ram, 0xba1922, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5726b0` | **INDIRECT** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5726b0` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5726b0` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5726b0` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5726b0` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5726b0` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5726b0` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5726b0` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5726b0` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5726b0` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5726b0` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5726b0` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5726b0` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5726b0` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5726b0` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5726b0` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5726b0` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 464 | `0x5726b7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x5726bc` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xba3730, 4)` | Pointer subtraction or struct field offset access |
| 466 | `0x5726bc` | **COPY** | `(unique, 0x10000072, 4)` | `(unique, 0x100000aa, 4)` | Direct copy/assignment of a value |
| 467 | `0x5726bc` | **CAST** | `(unique, 0x100000aa, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x5726c1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 469 | `0x5726c1` | **CBRANCH** | `` | `(ram, 0x5726c3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 470 | `0x5726c1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 471 | `0x5726c1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 472 | `0x5726c1` | **BRANCH** | `` | `(ram, 0x5726c1, 1)` | Unconditional jump to target address |
| 473 | `0x5726c1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x5726c1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000076, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x5726c1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 476 | `0x5726c1` | **COPY** | `(unique, 0x10000076, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 477 | `0x5726dd` | **COPY** | `(ram, 0xba3798, 4)` | `(const, 0x5f4e4153, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x5726e2` | **COPY** | `(ram, 0xba379c, 4)` | `(const, 0x444e41, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x5726e8` | **COPY** | `(ram, 0xba37a0, 4)` | `(const, 0x5f4e4153, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x5726ed` | **COPY** | `(ram, 0xba37a4, 4)` | `(const, 0x444e41, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x5726f3` | **COPY** | `(ram, 0xba3794, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 482 | `0x5726fa` | **COPY** | `(ram, 0xba1de8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x572701` | **COPY** | `(ram, 0xba372c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0x572707` | **COPY** | `(ram, 0xba37a8, 2)` | `(const, 0xf448, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x57270e` | **COPY** | `(ram, 0xba37aa, 2)` | `(const, 0xf448, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x572715` | **COPY** | `(ram, 0xba37ac, 2)` | `(const, 0xf830, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 487 | `0x57271e` | **COPY** | `(ram, 0xba37ae, 2)` | `(const, 0xbb8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 488 | `0x572725` | **COPY** | `(ram, 0xba37b0, 2)` | `(const, 0xbb8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x57272c` | **COPY** | `(ram, 0xba37b2, 2)` | `(const, 0x7d0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 490 | `0x572735` | **COPY** | `(ram, 0xba37b7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 491 | `0x57273b` | **COPY** | `(ram, 0xba37b6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x572741` | **COPY** | `(ram, 0xba6718, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x572747` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xba1910, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 494 | `0x57274c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 495 | `0x572753` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 496 | `0x572753` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x572753` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x572753` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x572753` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x572753` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x572753` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x572753` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x572753` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x572753` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x572753` | **MULTIEQUAL** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (ram, 0xba3798, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x572753` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x572753` | **MULTIEQUAL** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (ram, 0xba379c, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x572753` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x572753` | **MULTIEQUAL** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (ram, 0xba37a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x572753` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x572753` | **MULTIEQUAL** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (ram, 0xba37a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x572753` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x572753` | **MULTIEQUAL** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (ram, 0xba37a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x572753` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x572753` | **MULTIEQUAL** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (ram, 0xba37aa, 2)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x572753` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x572753` | **MULTIEQUAL** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (ram, 0xba37ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x572753` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x572753` | **MULTIEQUAL** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (ram, 0xba37ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x572753` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x572753` | **MULTIEQUAL** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (ram, 0xba37b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x572753` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x572753` | **MULTIEQUAL** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (ram, 0xba37b2, 2)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x572753` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x572753` | **MULTIEQUAL** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (ram, 0xba37b6, 1)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x572753` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x572753` | **MULTIEQUAL** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (ram, 0xba37b7, 1)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x572753` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x572753` | **MULTIEQUAL** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (ram, 0xba6718, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x572753` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 531 | `0x572756` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 532 | `0x572756` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x572756` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x572756` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x572756` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x572756` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x572756` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x572756` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x572756` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x572756` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x572756` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x572756` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x572756` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x572756` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x572756` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x572756` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x572756` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x572756` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x572759` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 550 | `0x572759` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x572759` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x572759` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x572759` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x572759` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x572759` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x572759` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x572759` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x572759` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x572759` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x572759` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x572759` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x572759` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x572759` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x572759` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x572759` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 566 | `0x57275b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 567 | `0x57275b` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x57275b` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x57275b` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x57275b` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x57275b` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x57275b` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x57275b` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x57275b` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x57275b` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x57275b` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x57275b` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x57275b` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x57275b` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x57275b` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x57275b` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x57275b` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x57275b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 584 | `0x57275e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ae, 4), (const, 0x0, 2)` | Store value to memory address |
| 585 | `0x57275e` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x57275e` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x57275e` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x57275e` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x57275e` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x57275e` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x57275e` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x57275e` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x57275e` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x57275e` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x57275e` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x57275e` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x57275e` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x57275e` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x57275e` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x57275e` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x57275e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 602 | `0x57275e` | **CAST** | `(unique, 0x100000ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x572762` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000b2, 4), (const, 0xa, 4)` | Integer addition |
| 604 | `0x572762` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 605 | `0x572762` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x572762` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x572762` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x572762` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x572762` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x572762` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x572762` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x572762` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x572762` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x572762` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x572762` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x572762` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x572762` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x572762` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x572762` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x572762` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x572762` | **CAST** | `(unique, 0x100000b2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 622 | `0x572762` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x572766` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ba, 4), (const, 0x0, 2)` | Store value to memory address |
| 624 | `0x572766` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x572766` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x572766` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x572766` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x572766` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x572766` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x572766` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x572766` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x572766` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x572766` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x572766` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x572766` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x572766` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x572766` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x572766` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x572766` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x572766` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 641 | `0x572766` | **CAST** | `(unique, 0x100000ba, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x57276a` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000be, 4), (const, 0xe, 4)` | Integer addition |
| 643 | `0x57276a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 644 | `0x57276a` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x57276a` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x57276a` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x57276a` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x57276a` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x57276a` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x57276a` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x57276a` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x57276a` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x57276a` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x57276a` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x57276a` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x57276a` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x57276a` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x57276a` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x57276a` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x57276a` | **CAST** | `(unique, 0x100000be, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 661 | `0x57276a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x57276e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c6, 4), (const, 0x0, 2)` | Store value to memory address |
| 663 | `0x57276e` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x57276e` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x57276e` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x57276e` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x57276e` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x57276e` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x57276e` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x57276e` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x57276e` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x57276e` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x57276e` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x57276e` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x57276e` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x57276e` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x57276e` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x57276e` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x57276e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 680 | `0x57276e` | **CAST** | `(unique, 0x100000c6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x572772` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000ca, 4), (const, 0x12, 4)` | Integer addition |
| 682 | `0x572772` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 683 | `0x572772` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x572772` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x572772` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x572772` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x572772` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x572772` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x572772` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x572772` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x572772` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x572772` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x572772` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x572772` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x572772` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x572772` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x572772` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x572772` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x572772` | **CAST** | `(unique, 0x100000ca, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 700 | `0x572772` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x572776` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000d2, 4), (const, 0x16, 4)` | Integer addition |
| 702 | `0x572776` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 703 | `0x572776` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x572776` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x572776` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x572776` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x572776` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x572776` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x572776` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x572776` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x572776` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x572776` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x572776` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x572776` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x572776` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x572776` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x572776` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x572776` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x572776` | **CAST** | `(unique, 0x100000d2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 720 | `0x572776` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x572779` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000da, 4), (const, 0x0, 2)` | Store value to memory address |
| 722 | `0x572779` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x572779` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x572779` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x572779` | **INDIRECT** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x572779` | **INDIRECT** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x572779` | **INDIRECT** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x572779` | **INDIRECT** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x572779` | **INDIRECT** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x572779` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x572779` | **INDIRECT** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x572779` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x572779` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x572779` | **INDIRECT** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x572779` | **INDIRECT** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x572779` | **INDIRECT** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x572779` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x572779` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 739 | `0x572779` | **CAST** | `(unique, 0x100000da, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 740 | `0x57277d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 741 | `0x572780` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 742 | `0x572780` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 743 | `0x572781` | **CBRANCH** | `` | `(ram, 0x572753, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 744 | `0x57278e` | **COPY** | `(ram, 0xba1900, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 745 | `0x57279c` | **COPY** | `(ram, 0xba191e, 2)` | `(const, 0xbb8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 746 | `0x5727a3` | **COPY** | `(ram, 0xba1920, 2)` | `(const, 0xbb8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 747 | `0x5727ab` | **COPY** | `(ram, 0xba190c, 2)` | `(const, 0x5041, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 748 | `0x5727b2` | **COPY** | `(ram, 0xba1914, 2)` | `(const, 0x5041, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 749 | `0x5727ba` | **COPY** | `(ram, 0xba1918, 2)` | `(const, 0xf448, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 750 | `0x5727c1` | **COPY** | `(ram, 0xba191a, 2)` | `(const, 0xf448, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 751 | `0x5727c9` | **COPY** | `(ram, 0xba1927, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 752 | `0x5727cf` | **COPY** | `(ram, 0xba1908, 4)` | `(const, 0x4d454854, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 753 | `0x5727d4` | **COPY** | `(ram, 0xba190e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 754 | `0x5727da` | **COPY** | `(ram, 0xba1910, 4)` | `(const, 0x4d454854, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 755 | `0x5727df` | **COPY** | `(ram, 0xba1916, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 756 | `0x5727e5` | **COPY** | `(ram, 0xba191c, 2)` | `(const, 0xf830, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 757 | `0x5727ee` | **COPY** | `(ram, 0xba1922, 2)` | `(const, 0x7d0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 758 | `0x5727f8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 759 | `0x5727f8` | **COPY** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2)` | Direct copy/assignment of a value |
| 760 | `0x5727f8` | **COPY** | `(ram, 0xba1908, 4)` | `(ram, 0xba1908, 4)` | Direct copy/assignment of a value |
| 761 | `0x5727f8` | **COPY** | `(ram, 0xba190c, 2)` | `(ram, 0xba190c, 2)` | Direct copy/assignment of a value |
| 762 | `0x5727f8` | **COPY** | `(ram, 0xba190e, 1)` | `(ram, 0xba190e, 1)` | Direct copy/assignment of a value |
| 763 | `0x5727f8` | **COPY** | `(ram, 0xba1910, 4)` | `(ram, 0xba1910, 4)` | Direct copy/assignment of a value |
| 764 | `0x5727f8` | **COPY** | `(ram, 0xba1914, 2)` | `(ram, 0xba1914, 2)` | Direct copy/assignment of a value |
| 765 | `0x5727f8` | **COPY** | `(ram, 0xba1916, 1)` | `(ram, 0xba1916, 1)` | Direct copy/assignment of a value |
| 766 | `0x5727f8` | **COPY** | `(ram, 0xba1918, 2)` | `(ram, 0xba1918, 2)` | Direct copy/assignment of a value |
| 767 | `0x5727f8` | **COPY** | `(ram, 0xba191a, 2)` | `(ram, 0xba191a, 2)` | Direct copy/assignment of a value |
| 768 | `0x5727f8` | **COPY** | `(ram, 0xba191c, 2)` | `(ram, 0xba191c, 2)` | Direct copy/assignment of a value |
| 769 | `0x5727f8` | **COPY** | `(ram, 0xba191e, 2)` | `(ram, 0xba191e, 2)` | Direct copy/assignment of a value |
| 770 | `0x5727f8` | **COPY** | `(ram, 0xba1920, 2)` | `(ram, 0xba1920, 2)` | Direct copy/assignment of a value |
| 771 | `0x5727f8` | **COPY** | `(ram, 0xba1922, 2)` | `(ram, 0xba1922, 2)` | Direct copy/assignment of a value |
| 772 | `0x5727f8` | **COPY** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1)` | Direct copy/assignment of a value |
| 773 | `0x5727f8` | **COPY** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2)` | Direct copy/assignment of a value |
| 774 | `0x5727f8` | **COPY** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4)` | Direct copy/assignment of a value |
| 775 | `0x5727f8` | **COPY** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2)` | Direct copy/assignment of a value |
| 776 | `0x5727f8` | **COPY** | `(ram, 0xba3798, 4)` | `(ram, 0xba3798, 4)` | Direct copy/assignment of a value |
| 777 | `0x5727f8` | **COPY** | `(ram, 0xba379c, 4)` | `(ram, 0xba379c, 4)` | Direct copy/assignment of a value |
| 778 | `0x5727f8` | **COPY** | `(ram, 0xba37a0, 4)` | `(ram, 0xba37a0, 4)` | Direct copy/assignment of a value |
| 779 | `0x5727f8` | **COPY** | `(ram, 0xba37a4, 4)` | `(ram, 0xba37a4, 4)` | Direct copy/assignment of a value |
| 780 | `0x5727f8` | **COPY** | `(ram, 0xba37a8, 2)` | `(ram, 0xba37a8, 2)` | Direct copy/assignment of a value |
| 781 | `0x5727f8` | **COPY** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2)` | Direct copy/assignment of a value |
| 782 | `0x5727f8` | **COPY** | `(ram, 0xba37ac, 2)` | `(ram, 0xba37ac, 2)` | Direct copy/assignment of a value |
| 783 | `0x5727f8` | **COPY** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2)` | Direct copy/assignment of a value |
| 784 | `0x5727f8` | **COPY** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2)` | Direct copy/assignment of a value |
| 785 | `0x5727f8` | **COPY** | `(ram, 0xba37b2, 2)` | `(ram, 0xba37b2, 2)` | Direct copy/assignment of a value |
| 786 | `0x5727f8` | **COPY** | `(ram, 0xba37b6, 1)` | `(ram, 0xba37b6, 1)` | Direct copy/assignment of a value |
| 787 | `0x5727f8` | **COPY** | `(ram, 0xba37b7, 1)` | `(ram, 0xba37b7, 1)` | Direct copy/assignment of a value |
| 788 | `0x5727f8` | **COPY** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |