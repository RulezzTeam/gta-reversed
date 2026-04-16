# Function: `__cxx_global_array_dtor.42`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3324e4` |
| **Signature** | `void __cxx_global_array_dtor.42(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x3324e4` .. `0x332563` |

## Function Metadata

**Comment:**

OSWrapperInt.cpp:176
DWARF DIE: 2447c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor.42(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3324e4
 * Signature: void __cxx_global_array_dtor.42(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: void * | void
 */

/* OSWrapperInt.cpp:176
   DWARF DIE: 2447c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor.42(void * param_0) */

void __thiscall __cxx_global_array_dtor_42(void *this)

{
                    /* Begin: inline void ~ButtonContainer(ButtonContainer<16> * this)
                       Begin: inline void ~OSArray(OSArray<ButtonStateChange> * this)
                       Begin: inline void Dealloc(OSArray<ButtonStateChange> * this)
                       Begin: inline void Clear(OSArray<ButtonStateChange> * this) */
  gamepads[3].pendingChanges.numEntries = 0;
  if (gamepads[3].pendingChanges.dataPtr != (ButtonStateChange *)0x0) {
    free(gamepads[3].pendingChanges.dataPtr);
    gamepads[3].pendingChanges.dataPtr = (ButtonStateChange *)0x0;
  }
  gamepads[3].pendingChanges.numAlloced = 0;
  gamepads[2].pendingChanges.numEntries = 0;
  if (gamepads[2].pendingChanges.dataPtr != (ButtonStateChange *)0x0) {
    free(gamepads[2].pendingChanges.dataPtr);
    gamepads[2].pendingChanges.dataPtr = (ButtonStateChange *)0x0;
  }
  gamepads[2].pendingChanges.numAlloced = 0;
  gamepads[1].pendingChanges.numEntries = 0;
  if (gamepads[1].pendingChanges.dataPtr != (ButtonStateChange *)0x0) {
    free(gamepads[1].pendingChanges.dataPtr);
    gamepads[1].pendingChanges.dataPtr = (ButtonStateChange *)0x0;
  }
  gamepads[1].pendingChanges.numAlloced = 0;
  gamepads[0].pendingChanges.numEntries = 0;
  if (gamepads[0].pendingChanges.dataPtr != (ButtonStateChange *)0x0) {
    free(gamepads[0].pendingChanges.dataPtr);
    gamepads[0].pendingChanges.dataPtr = (ButtonStateChange *)0x0;
  }
  gamepads[0].pendingChanges.numAlloced = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3324fc` | **COPY** | `(ram, 0x9b5f64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x332500` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b5f68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x332500` | **CBRANCH** | `` | `(ram, 0x33250c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x332504` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b5f68, 8)` | Direct function call |
| 4 | `0x332504` | **INDIRECT** | `(ram, 0x9b5ac8, 4)` | `(ram, 0x9b5ac8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x332504` | **INDIRECT** | `(ram, 0x9b5acc, 4)` | `(ram, 0x9b5acc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x332504` | **INDIRECT** | `(ram, 0x9b5ad0, 8)` | `(ram, 0x9b5ad0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x332504` | **INDIRECT** | `(ram, 0x9b5c50, 4)` | `(ram, 0x9b5c50, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x332504` | **INDIRECT** | `(ram, 0x9b5c54, 4)` | `(ram, 0x9b5c54, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x332504` | **INDIRECT** | `(ram, 0x9b5c58, 8)` | `(ram, 0x9b5c58, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x332504` | **INDIRECT** | `(ram, 0x9b5dd8, 4)` | `(ram, 0x9b5dd8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x332504` | **INDIRECT** | `(ram, 0x9b5ddc, 4)` | `(ram, 0x9b5ddc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x332504` | **INDIRECT** | `(ram, 0x9b5de0, 8)` | `(ram, 0x9b5de0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x332504` | **INDIRECT** | `(ram, 0x9b5f60, 4)` | `(ram, 0x9b5f60, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x332504` | **INDIRECT** | `(ram, 0x9b5f64, 4)` | `(ram, 0x9b5f64, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x332504` | **INDIRECT** | `(ram, 0x9b5f68, 8)` | `(ram, 0x9b5f68, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x332508` | **COPY** | `(ram, 0x9b5f68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x33250c` | **MULTIEQUAL** | `(ram, 0x9b5ac8, 4)` | `(ram, 0x9b5ac8, 4), (ram, 0x9b5ac8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x33250c` | **MULTIEQUAL** | `(ram, 0x9b5acc, 4)` | `(ram, 0x9b5acc, 4), (ram, 0x9b5acc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x33250c` | **MULTIEQUAL** | `(ram, 0x9b5ad0, 8)` | `(ram, 0x9b5ad0, 8), (ram, 0x9b5ad0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x33250c` | **MULTIEQUAL** | `(ram, 0x9b5c50, 4)` | `(ram, 0x9b5c50, 4), (ram, 0x9b5c50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x33250c` | **MULTIEQUAL** | `(ram, 0x9b5c54, 4)` | `(ram, 0x9b5c54, 4), (ram, 0x9b5c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x33250c` | **MULTIEQUAL** | `(ram, 0x9b5c58, 8)` | `(ram, 0x9b5c58, 8), (ram, 0x9b5c58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x33250c` | **MULTIEQUAL** | `(ram, 0x9b5dd8, 4)` | `(ram, 0x9b5dd8, 4), (ram, 0x9b5dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x33250c` | **MULTIEQUAL** | `(ram, 0x9b5de0, 8)` | `(ram, 0x9b5de0, 8), (ram, 0x9b5de0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x33250c` | **MULTIEQUAL** | `(ram, 0x9b5f64, 4)` | `(ram, 0x9b5f64, 4), (ram, 0x9b5f64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x33250c` | **MULTIEQUAL** | `(ram, 0x9b5f68, 8)` | `(ram, 0x9b5f68, 8), (ram, 0x9b5f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x332510` | **COPY** | `(ram, 0x9b5f60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x332514` | **COPY** | `(ram, 0x9b5ddc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x332518` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b5de0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x332518` | **CBRANCH** | `` | `(ram, 0x332524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x33251c` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b5de0, 8)` | Direct function call |
| 32 | `0x33251c` | **INDIRECT** | `(ram, 0x9b5ac8, 4)` | `(ram, 0x9b5ac8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x33251c` | **INDIRECT** | `(ram, 0x9b5acc, 4)` | `(ram, 0x9b5acc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x33251c` | **INDIRECT** | `(ram, 0x9b5ad0, 8)` | `(ram, 0x9b5ad0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x33251c` | **INDIRECT** | `(ram, 0x9b5c50, 4)` | `(ram, 0x9b5c50, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x33251c` | **INDIRECT** | `(ram, 0x9b5c54, 4)` | `(ram, 0x9b5c54, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x33251c` | **INDIRECT** | `(ram, 0x9b5c58, 8)` | `(ram, 0x9b5c58, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x33251c` | **INDIRECT** | `(ram, 0x9b5dd8, 4)` | `(ram, 0x9b5dd8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x33251c` | **INDIRECT** | `(ram, 0x9b5ddc, 4)` | `(ram, 0x9b5ddc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x33251c` | **INDIRECT** | `(ram, 0x9b5de0, 8)` | `(ram, 0x9b5de0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x33251c` | **INDIRECT** | `(ram, 0x9b5f60, 4)` | `(ram, 0x9b5f60, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x33251c` | **INDIRECT** | `(ram, 0x9b5f64, 4)` | `(ram, 0x9b5f64, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x33251c` | **INDIRECT** | `(ram, 0x9b5f68, 8)` | `(ram, 0x9b5f68, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x332520` | **COPY** | `(ram, 0x9b5de0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x332524` | **MULTIEQUAL** | `(ram, 0x9b5ac8, 4)` | `(ram, 0x9b5ac8, 4), (ram, 0x9b5ac8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x332524` | **MULTIEQUAL** | `(ram, 0x9b5acc, 4)` | `(ram, 0x9b5acc, 4), (ram, 0x9b5acc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x332524` | **MULTIEQUAL** | `(ram, 0x9b5ad0, 8)` | `(ram, 0x9b5ad0, 8), (ram, 0x9b5ad0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x332524` | **MULTIEQUAL** | `(ram, 0x9b5c50, 4)` | `(ram, 0x9b5c50, 4), (ram, 0x9b5c50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x332524` | **MULTIEQUAL** | `(ram, 0x9b5c58, 8)` | `(ram, 0x9b5c58, 8), (ram, 0x9b5c58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x332524` | **MULTIEQUAL** | `(ram, 0x9b5ddc, 4)` | `(ram, 0x9b5ddc, 4), (ram, 0x9b5ddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x332524` | **MULTIEQUAL** | `(ram, 0x9b5de0, 8)` | `(ram, 0x9b5de0, 8), (ram, 0x9b5de0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x332524` | **MULTIEQUAL** | `(ram, 0x9b5f60, 4)` | `(ram, 0x9b5f60, 4), (ram, 0x9b5f60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x332524` | **MULTIEQUAL** | `(ram, 0x9b5f64, 4)` | `(ram, 0x9b5f64, 4), (ram, 0x9b5f64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x332524` | **MULTIEQUAL** | `(ram, 0x9b5f68, 8)` | `(ram, 0x9b5f68, 8), (ram, 0x9b5f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x332528` | **COPY** | `(ram, 0x9b5dd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x33252c` | **COPY** | `(ram, 0x9b5c54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x332530` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b5c58, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x332530` | **CBRANCH** | `` | `(ram, 0x33253c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x332534` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b5c58, 8)` | Direct function call |
| 60 | `0x332534` | **INDIRECT** | `(ram, 0x9b5ac8, 4)` | `(ram, 0x9b5ac8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x332534` | **INDIRECT** | `(ram, 0x9b5acc, 4)` | `(ram, 0x9b5acc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x332534` | **INDIRECT** | `(ram, 0x9b5ad0, 8)` | `(ram, 0x9b5ad0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x332534` | **INDIRECT** | `(ram, 0x9b5c50, 4)` | `(ram, 0x9b5c50, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x332534` | **INDIRECT** | `(ram, 0x9b5c54, 4)` | `(ram, 0x9b5c54, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x332534` | **INDIRECT** | `(ram, 0x9b5c58, 8)` | `(ram, 0x9b5c58, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x332534` | **INDIRECT** | `(ram, 0x9b5dd8, 4)` | `(ram, 0x9b5dd8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x332534` | **INDIRECT** | `(ram, 0x9b5ddc, 4)` | `(ram, 0x9b5ddc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x332534` | **INDIRECT** | `(ram, 0x9b5de0, 8)` | `(ram, 0x9b5de0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x332534` | **INDIRECT** | `(ram, 0x9b5f60, 4)` | `(ram, 0x9b5f60, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x332534` | **INDIRECT** | `(ram, 0x9b5f64, 4)` | `(ram, 0x9b5f64, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x332534` | **INDIRECT** | `(ram, 0x9b5f68, 8)` | `(ram, 0x9b5f68, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x332538` | **COPY** | `(ram, 0x9b5c58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x33253c` | **MULTIEQUAL** | `(ram, 0x9b5ac8, 4)` | `(ram, 0x9b5ac8, 4), (ram, 0x9b5ac8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x33253c` | **MULTIEQUAL** | `(ram, 0x9b5ad0, 8)` | `(ram, 0x9b5ad0, 8), (ram, 0x9b5ad0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x33253c` | **MULTIEQUAL** | `(ram, 0x9b5c54, 4)` | `(ram, 0x9b5c54, 4), (ram, 0x9b5c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x33253c` | **MULTIEQUAL** | `(ram, 0x9b5c58, 8)` | `(ram, 0x9b5c58, 8), (ram, 0x9b5c58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x33253c` | **MULTIEQUAL** | `(ram, 0x9b5dd8, 4)` | `(ram, 0x9b5dd8, 4), (ram, 0x9b5dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x33253c` | **MULTIEQUAL** | `(ram, 0x9b5ddc, 4)` | `(ram, 0x9b5ddc, 4), (ram, 0x9b5ddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x33253c` | **MULTIEQUAL** | `(ram, 0x9b5de0, 8)` | `(ram, 0x9b5de0, 8), (ram, 0x9b5de0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x33253c` | **MULTIEQUAL** | `(ram, 0x9b5f60, 4)` | `(ram, 0x9b5f60, 4), (ram, 0x9b5f60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x33253c` | **MULTIEQUAL** | `(ram, 0x9b5f64, 4)` | `(ram, 0x9b5f64, 4), (ram, 0x9b5f64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x33253c` | **MULTIEQUAL** | `(ram, 0x9b5f68, 8)` | `(ram, 0x9b5f68, 8), (ram, 0x9b5f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x332540` | **COPY** | `(ram, 0x9b5c50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x332544` | **COPY** | `(ram, 0x9b5acc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x332548` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b5ad0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x332548` | **CBRANCH** | `` | `(ram, 0x332554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x33254c` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b5ad0, 8)` | Direct function call |
| 88 | `0x33254c` | **INDIRECT** | `(ram, 0x9b5ac8, 4)` | `(ram, 0x9b5ac8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x33254c` | **INDIRECT** | `(ram, 0x9b5acc, 4)` | `(ram, 0x9b5acc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x33254c` | **INDIRECT** | `(ram, 0x9b5ad0, 8)` | `(ram, 0x9b5ad0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x33254c` | **INDIRECT** | `(ram, 0x9b5c50, 4)` | `(ram, 0x9b5c50, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x33254c` | **INDIRECT** | `(ram, 0x9b5c54, 4)` | `(ram, 0x9b5c54, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x33254c` | **INDIRECT** | `(ram, 0x9b5c58, 8)` | `(ram, 0x9b5c58, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x33254c` | **INDIRECT** | `(ram, 0x9b5dd8, 4)` | `(ram, 0x9b5dd8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x33254c` | **INDIRECT** | `(ram, 0x9b5ddc, 4)` | `(ram, 0x9b5ddc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x33254c` | **INDIRECT** | `(ram, 0x9b5de0, 8)` | `(ram, 0x9b5de0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x33254c` | **INDIRECT** | `(ram, 0x9b5f60, 4)` | `(ram, 0x9b5f60, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x33254c` | **INDIRECT** | `(ram, 0x9b5f64, 4)` | `(ram, 0x9b5f64, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x33254c` | **INDIRECT** | `(ram, 0x9b5f68, 8)` | `(ram, 0x9b5f68, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x332550` | **COPY** | `(ram, 0x9b5ad0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 101 | `0x332554` | **MULTIEQUAL** | `(ram, 0x9b5acc, 4)` | `(ram, 0x9b5acc, 4), (ram, 0x9b5acc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x332554` | **MULTIEQUAL** | `(ram, 0x9b5ad0, 8)` | `(ram, 0x9b5ad0, 8), (ram, 0x9b5ad0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x332554` | **MULTIEQUAL** | `(ram, 0x9b5c50, 4)` | `(ram, 0x9b5c50, 4), (ram, 0x9b5c50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x332554` | **MULTIEQUAL** | `(ram, 0x9b5c54, 4)` | `(ram, 0x9b5c54, 4), (ram, 0x9b5c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x332554` | **MULTIEQUAL** | `(ram, 0x9b5c58, 8)` | `(ram, 0x9b5c58, 8), (ram, 0x9b5c58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x332554` | **MULTIEQUAL** | `(ram, 0x9b5dd8, 4)` | `(ram, 0x9b5dd8, 4), (ram, 0x9b5dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x332554` | **MULTIEQUAL** | `(ram, 0x9b5ddc, 4)` | `(ram, 0x9b5ddc, 4), (ram, 0x9b5ddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x332554` | **MULTIEQUAL** | `(ram, 0x9b5de0, 8)` | `(ram, 0x9b5de0, 8), (ram, 0x9b5de0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x332554` | **MULTIEQUAL** | `(ram, 0x9b5f60, 4)` | `(ram, 0x9b5f60, 4), (ram, 0x9b5f60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x332554` | **MULTIEQUAL** | `(ram, 0x9b5f64, 4)` | `(ram, 0x9b5f64, 4), (ram, 0x9b5f64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x332554` | **MULTIEQUAL** | `(ram, 0x9b5f68, 8)` | `(ram, 0x9b5f68, 8), (ram, 0x9b5f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x332558` | **COPY** | `(ram, 0x9b5ac8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x332560` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x332560` | **COPY** | `(ram, 0x9b5ac8, 4)` | `(ram, 0x9b5ac8, 4)` | Direct copy/assignment of a value |
| 115 | `0x332560` | **COPY** | `(ram, 0x9b5acc, 4)` | `(ram, 0x9b5acc, 4)` | Direct copy/assignment of a value |
| 116 | `0x332560` | **COPY** | `(ram, 0x9b5ad0, 8)` | `(ram, 0x9b5ad0, 8)` | Direct copy/assignment of a value |
| 117 | `0x332560` | **COPY** | `(ram, 0x9b5c50, 4)` | `(ram, 0x9b5c50, 4)` | Direct copy/assignment of a value |
| 118 | `0x332560` | **COPY** | `(ram, 0x9b5c54, 4)` | `(ram, 0x9b5c54, 4)` | Direct copy/assignment of a value |
| 119 | `0x332560` | **COPY** | `(ram, 0x9b5c58, 8)` | `(ram, 0x9b5c58, 8)` | Direct copy/assignment of a value |
| 120 | `0x332560` | **COPY** | `(ram, 0x9b5dd8, 4)` | `(ram, 0x9b5dd8, 4)` | Direct copy/assignment of a value |
| 121 | `0x332560` | **COPY** | `(ram, 0x9b5ddc, 4)` | `(ram, 0x9b5ddc, 4)` | Direct copy/assignment of a value |
| 122 | `0x332560` | **COPY** | `(ram, 0x9b5de0, 8)` | `(ram, 0x9b5de0, 8)` | Direct copy/assignment of a value |
| 123 | `0x332560` | **COPY** | `(ram, 0x9b5f60, 4)` | `(ram, 0x9b5f60, 4)` | Direct copy/assignment of a value |
| 124 | `0x332560` | **COPY** | `(ram, 0x9b5f64, 4)` | `(ram, 0x9b5f64, 4)` | Direct copy/assignment of a value |
| 125 | `0x332560` | **COPY** | `(ram, 0x9b5f68, 8)` | `(ram, 0x9b5f68, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

## Decompiler AST

Nodes: 262 | Edges: 261

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3324e4 | — |
| block_1 | BlockNode | B1 | 0x332504 | — |
| block_2 | BlockNode | B2 | 0x33250c | — |
| block_3 | BlockNode | B3 | 0x33251c | — |
| block_4 | BlockNode | B4 | 0x332524 | — |
| block_5 | BlockNode | B5 | 0x332534 | — |
| block_6 | BlockNode | B6 | 0x33253c | — |
| block_7 | BlockNode | B7 | 0x33254c | — |
| block_8 | BlockNode | B8 | 0x332554 | — |
| stmt_0 | StmtNode | assignment | 0x3324fc | 0 |
| expr_1 | ExprNode | (ram, 0x9b5f64, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x332500 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b5f68, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x332500 | 2 |
| expr_5 | ExprNode | None (ram, 0x33250c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x332504 | 3 |
| expr_7 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9b5f68, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x332504 | 4 |
| expr_9 | ExprNode | (ram, 0x9b5ac8, 4) (ram, 0x9b5ac8, 4), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x332504 | 5 |
| expr_11 | ExprNode | (ram, 0x9b5acc, 4) (ram, 0x9b5acc, 4), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x332504 | 6 |
| expr_13 | ExprNode | (ram, 0x9b5ad0, 8) (ram, 0x9b5ad0, 8), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x332504 | 7 |
| expr_15 | ExprNode | (ram, 0x9b5c50, 4) (ram, 0x9b5c50, 4), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x332504 | 8 |
| expr_17 | ExprNode | (ram, 0x9b5c54, 4) (ram, 0x9b5c54, 4), (const, 0x1b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x332504 | 9 |
| expr_19 | ExprNode | (ram, 0x9b5c58, 8) (ram, 0x9b5c58, 8), (const, 0x1b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x332504 | 10 |
| expr_21 | ExprNode | (ram, 0x9b5dd8, 4) (ram, 0x9b5dd8, 4), (const, 0x1b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x332504 | 11 |
| expr_23 | ExprNode | (ram, 0x9b5ddc, 4) (ram, 0x9b5ddc, 4), (const, 0x1b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x332504 | 12 |
| expr_25 | ExprNode | (ram, 0x9b5de0, 8) (ram, 0x9b5de0, 8), (const, 0x1b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x332504 | 13 |
| expr_27 | ExprNode | (ram, 0x9b5f60, 4) (ram, 0x9b5f60, 4), (const, 0x1b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x332504 | 14 |
| expr_29 | ExprNode | (ram, 0x9b5f64, 4) (ram, 0x9b5f64, 4), (const, 0x1b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x332504 | 15 |
| expr_31 | ExprNode | (ram, 0x9b5f68, 8) (ram, 0x9b5f68, 8), (const, 0x1b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x332508 | 16 |
| expr_33 | ExprNode | (ram, 0x9b5f68, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33250c | 17 |
| expr_35 | ExprNode | (ram, 0x9b5ac8, 4) (ram, 0x9b5ac8, 4), (ram, 0x9b5ac8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x33250c | 18 |
| expr_37 | ExprNode | (ram, 0x9b5acc, 4) (ram, 0x9b5acc, 4), (ram, 0x9b5acc, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x33250c | 19 |
| expr_39 | ExprNode | (ram, 0x9b5ad0, 8) (ram, 0x9b5ad0, 8), (ram, 0x9b5ad0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33250c | 20 |
| expr_41 | ExprNode | (ram, 0x9b5c50, 4) (ram, 0x9b5c50, 4), (ram, 0x9b5c50, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x33250c | 21 |
| expr_43 | ExprNode | (ram, 0x9b5c54, 4) (ram, 0x9b5c54, 4), (ram, 0x9b5c54, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x33250c | 22 |
| expr_45 | ExprNode | (ram, 0x9b5c58, 8) (ram, 0x9b5c58, 8), (ram, 0x9b5c58, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33250c | 23 |
| expr_47 | ExprNode | (ram, 0x9b5dd8, 4) (ram, 0x9b5dd8, 4), (ram, 0x9b5dd8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x33250c | 24 |
| expr_49 | ExprNode | (ram, 0x9b5de0, 8) (ram, 0x9b5de0, 8), (ram, 0x9b5de0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33250c | 25 |
| expr_51 | ExprNode | (ram, 0x9b5f64, 4) (ram, 0x9b5f64, 4), (ram, 0x9b5f64, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33250c | 26 |
| expr_53 | ExprNode | (ram, 0x9b5f68, 8) (ram, 0x9b5f68, 8), (ram, 0x9b5f68, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x332510 | 27 |
| expr_55 | ExprNode | (ram, 0x9b5f60, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x332514 | 28 |
| expr_57 | ExprNode | (ram, 0x9b5ddc, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x332518 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b5de0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x332518 | 30 |
| expr_61 | ExprNode | None (ram, 0x332524, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x33251c | 31 |
| expr_63 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9b5de0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33251c | 32 |
| expr_65 | ExprNode | (ram, 0x9b5ac8, 4) (ram, 0x9b5ac8, 4), (const, 0x2a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x33251c | 33 |
| expr_67 | ExprNode | (ram, 0x9b5acc, 4) (ram, 0x9b5acc, 4), (const, 0x2a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x33251c | 34 |
| expr_69 | ExprNode | (ram, 0x9b5ad0, 8) (ram, 0x9b5ad0, 8), (const, 0x2a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x33251c | 35 |
| expr_71 | ExprNode | (ram, 0x9b5c50, 4) (ram, 0x9b5c50, 4), (const, 0x2a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x33251c | 36 |
| expr_73 | ExprNode | (ram, 0x9b5c54, 4) (ram, 0x9b5c54, 4), (const, 0x2a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x33251c | 37 |
| expr_75 | ExprNode | (ram, 0x9b5c58, 8) (ram, 0x9b5c58, 8), (const, 0x2a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x33251c | 38 |
| expr_77 | ExprNode | (ram, 0x9b5dd8, 4) (ram, 0x9b5dd8, 4), (const, 0x2a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x33251c | 39 |
| expr_79 | ExprNode | (ram, 0x9b5ddc, 4) (ram, 0x9b5ddc, 4), (const, 0x2a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x33251c | 40 |
| expr_81 | ExprNode | (ram, 0x9b5de0, 8) (ram, 0x9b5de0, 8), (const, 0x2a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x33251c | 41 |
| expr_83 | ExprNode | (ram, 0x9b5f60, 4) (ram, 0x9b5f60, 4), (const, 0x2a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x33251c | 42 |
| expr_85 | ExprNode | (ram, 0x9b5f64, 4) (ram, 0x9b5f64, 4), (const, 0x2a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x33251c | 43 |
| expr_87 | ExprNode | (ram, 0x9b5f68, 8) (ram, 0x9b5f68, 8), (const, 0x2a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x332520 | 44 |
| expr_89 | ExprNode | (ram, 0x9b5de0, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x332524 | 45 |
| expr_91 | ExprNode | (ram, 0x9b5ac8, 4) (ram, 0x9b5ac8, 4), (ram, 0x9b5ac8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x332524 | 46 |
| expr_93 | ExprNode | (ram, 0x9b5acc, 4) (ram, 0x9b5acc, 4), (ram, 0x9b5acc, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x332524 | 47 |
| expr_95 | ExprNode | (ram, 0x9b5ad0, 8) (ram, 0x9b5ad0, 8), (ram, 0x9b5ad0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x332524 | 48 |
| expr_97 | ExprNode | (ram, 0x9b5c50, 4) (ram, 0x9b5c50, 4), (ram, 0x9b5c50, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x332524 | 49 |
| expr_99 | ExprNode | (ram, 0x9b5c58, 8) (ram, 0x9b5c58, 8), (ram, 0x9b5c58, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x332524 | 50 |
| expr_101 | ExprNode | (ram, 0x9b5ddc, 4) (ram, 0x9b5ddc, 4), (ram, 0x9b5ddc, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x332524 | 51 |
| expr_103 | ExprNode | (ram, 0x9b5de0, 8) (ram, 0x9b5de0, 8), (ram, 0x9b5de0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x332524 | 52 |
| expr_105 | ExprNode | (ram, 0x9b5f60, 4) (ram, 0x9b5f60, 4), (ram, 0x9b5f60, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x332524 | 53 |
| expr_107 | ExprNode | (ram, 0x9b5f64, 4) (ram, 0x9b5f64, 4), (ram, 0x9b5f64, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x332524 | 54 |
| expr_109 | ExprNode | (ram, 0x9b5f68, 8) (ram, 0x9b5f68, 8), (ram, 0x9b5f68, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x332528 | 55 |
| expr_111 | ExprNode | (ram, 0x9b5dd8, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x33252c | 56 |
| expr_113 | ExprNode | (ram, 0x9b5c54, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x332530 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b5c58, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x332530 | 58 |
| expr_117 | ExprNode | None (ram, 0x33253c, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | call | 0x332534 | 59 |
| expr_119 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9b5c58, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x332534 | 60 |
| expr_121 | ExprNode | (ram, 0x9b5ac8, 4) (ram, 0x9b5ac8, 4), (const, 0x39, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x332534 | 61 |
| expr_123 | ExprNode | (ram, 0x9b5acc, 4) (ram, 0x9b5acc, 4), (const, 0x39, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x332534 | 62 |
| expr_125 | ExprNode | (ram, 0x9b5ad0, 8) (ram, 0x9b5ad0, 8), (const, 0x39, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x332534 | 63 |
| expr_127 | ExprNode | (ram, 0x9b5c50, 4) (ram, 0x9b5c50, 4), (const, 0x39, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x332534 | 64 |
| expr_129 | ExprNode | (ram, 0x9b5c54, 4) (ram, 0x9b5c54, 4), (const, 0x39, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x332534 | 65 |
| expr_131 | ExprNode | (ram, 0x9b5c58, 8) (ram, 0x9b5c58, 8), (const, 0x39, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x332534 | 66 |
| expr_133 | ExprNode | (ram, 0x9b5dd8, 4) (ram, 0x9b5dd8, 4), (const, 0x39, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x332534 | 67 |
| expr_135 | ExprNode | (ram, 0x9b5ddc, 4) (ram, 0x9b5ddc, 4), (const, 0x39, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x332534 | 68 |
| expr_137 | ExprNode | (ram, 0x9b5de0, 8) (ram, 0x9b5de0, 8), (const, 0x39, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x332534 | 69 |
| expr_139 | ExprNode | (ram, 0x9b5f60, 4) (ram, 0x9b5f60, 4), (const, 0x39, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x332534 | 70 |
| expr_141 | ExprNode | (ram, 0x9b5f64, 4) (ram, 0x9b5f64, 4), (const, 0x39, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x332534 | 71 |
| expr_143 | ExprNode | (ram, 0x9b5f68, 8) (ram, 0x9b5f68, 8), (const, 0x39, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x332538 | 72 |
| expr_145 | ExprNode | (ram, 0x9b5c58, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x33253c | 73 |
| expr_147 | ExprNode | (ram, 0x9b5ac8, 4) (ram, 0x9b5ac8, 4), (ram, 0x9b5ac8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x33253c | 74 |
| expr_149 | ExprNode | (ram, 0x9b5ad0, 8) (ram, 0x9b5ad0, 8), (ram, 0x9b5ad0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x33253c | 75 |
| expr_151 | ExprNode | (ram, 0x9b5c54, 4) (ram, 0x9b5c54, 4), (ram, 0x9b5c54, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x33253c | 76 |
| expr_153 | ExprNode | (ram, 0x9b5c58, 8) (ram, 0x9b5c58, 8), (ram, 0x9b5c58, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x33253c | 77 |
| expr_155 | ExprNode | (ram, 0x9b5dd8, 4) (ram, 0x9b5dd8, 4), (ram, 0x9b5dd8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x33253c | 78 |
| expr_157 | ExprNode | (ram, 0x9b5ddc, 4) (ram, 0x9b5ddc, 4), (ram, 0x9b5ddc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x33253c | 79 |
| expr_159 | ExprNode | (ram, 0x9b5de0, 8) (ram, 0x9b5de0, 8), (ram, 0x9b5de0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x33253c | 80 |
| expr_161 | ExprNode | (ram, 0x9b5f60, 4) (ram, 0x9b5f60, 4), (ram, 0x9b5f60, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x33253c | 81 |
| expr_163 | ExprNode | (ram, 0x9b5f64, 4) (ram, 0x9b5f64, 4), (ram, 0x9b5f64, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x33253c | 82 |
| expr_165 | ExprNode | (ram, 0x9b5f68, 8) (ram, 0x9b5f68, 8), (ram, 0x9b5f68, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x332540 | 83 |
| expr_167 | ExprNode | (ram, 0x9b5c50, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x332544 | 84 |
| expr_169 | ExprNode | (ram, 0x9b5acc, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x332548 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b5ad0, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x332548 | 86 |
| expr_173 | ExprNode | None (ram, 0x332554, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | call | 0x33254c | 87 |
| expr_175 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9b5ad0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x33254c | 88 |
| expr_177 | ExprNode | (ram, 0x9b5ac8, 4) (ram, 0x9b5ac8, 4), (const, 0x48, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x33254c | 89 |
| expr_179 | ExprNode | (ram, 0x9b5acc, 4) (ram, 0x9b5acc, 4), (const, 0x48, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x33254c | 90 |
| expr_181 | ExprNode | (ram, 0x9b5ad0, 8) (ram, 0x9b5ad0, 8), (const, 0x48, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x33254c | 91 |
| expr_183 | ExprNode | (ram, 0x9b5c50, 4) (ram, 0x9b5c50, 4), (const, 0x48, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x33254c | 92 |
| expr_185 | ExprNode | (ram, 0x9b5c54, 4) (ram, 0x9b5c54, 4), (const, 0x48, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x33254c | 93 |
| expr_187 | ExprNode | (ram, 0x9b5c58, 8) (ram, 0x9b5c58, 8), (const, 0x48, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x33254c | 94 |
| expr_189 | ExprNode | (ram, 0x9b5dd8, 4) (ram, 0x9b5dd8, 4), (const, 0x48, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x33254c | 95 |
| expr_191 | ExprNode | (ram, 0x9b5ddc, 4) (ram, 0x9b5ddc, 4), (const, 0x48, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x33254c | 96 |
| expr_193 | ExprNode | (ram, 0x9b5de0, 8) (ram, 0x9b5de0, 8), (const, 0x48, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x33254c | 97 |
| expr_195 | ExprNode | (ram, 0x9b5f60, 4) (ram, 0x9b5f60, 4), (const, 0x48, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x33254c | 98 |
| expr_197 | ExprNode | (ram, 0x9b5f64, 4) (ram, 0x9b5f64, 4), (const, 0x48, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x33254c | 99 |
| expr_199 | ExprNode | (ram, 0x9b5f68, 8) (ram, 0x9b5f68, 8), (const, 0x48, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x332550 | 100 |
| expr_201 | ExprNode | (ram, 0x9b5ad0, 8) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x332554 | 101 |
| expr_203 | ExprNode | (ram, 0x9b5acc, 4) (ram, 0x9b5acc, 4), (ram, 0x9b5acc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x332554 | 102 |
| expr_205 | ExprNode | (ram, 0x9b5ad0, 8) (ram, 0x9b5ad0, 8), (ram, 0x9b5ad0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x332554 | 103 |
| expr_207 | ExprNode | (ram, 0x9b5c50, 4) (ram, 0x9b5c50, 4), (ram, 0x9b5c50, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x332554 | 104 |
| expr_209 | ExprNode | (ram, 0x9b5c54, 4) (ram, 0x9b5c54, 4), (ram, 0x9b5c54, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x332554 | 105 |
| expr_211 | ExprNode | (ram, 0x9b5c58, 8) (ram, 0x9b5c58, 8), (ram, 0x9b5c58, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x332554 | 106 |
| expr_213 | ExprNode | (ram, 0x9b5dd8, 4) (ram, 0x9b5dd8, 4), (ram, 0x9b5dd8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x332554 | 107 |
| expr_215 | ExprNode | (ram, 0x9b5ddc, 4) (ram, 0x9b5ddc, 4), (ram, 0x9b5ddc, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x332554 | 108 |
| expr_217 | ExprNode | (ram, 0x9b5de0, 8) (ram, 0x9b5de0, 8), (ram, 0x9b5de0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x332554 | 109 |
| expr_219 | ExprNode | (ram, 0x9b5f60, 4) (ram, 0x9b5f60, 4), (ram, 0x9b5f60, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x332554 | 110 |
| expr_221 | ExprNode | (ram, 0x9b5f64, 4) (ram, 0x9b5f64, 4), (ram, 0x9b5f64, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x332554 | 111 |
| expr_223 | ExprNode | (ram, 0x9b5f68, 8) (ram, 0x9b5f68, 8), (ram, 0x9b5f68, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x332558 | 112 |
| expr_225 | ExprNode | (ram, 0x9b5ac8, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | return | 0x332560 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x332560 | 114 |
| expr_229 | ExprNode | (ram, 0x9b5ac8, 4) (ram, 0x9b5ac8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x332560 | 115 |
| expr_231 | ExprNode | (ram, 0x9b5acc, 4) (ram, 0x9b5acc, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x332560 | 116 |
| expr_233 | ExprNode | (ram, 0x9b5ad0, 8) (ram, 0x9b5ad0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x332560 | 117 |
| expr_235 | ExprNode | (ram, 0x9b5c50, 4) (ram, 0x9b5c50, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x332560 | 118 |
| expr_237 | ExprNode | (ram, 0x9b5c54, 4) (ram, 0x9b5c54, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x332560 | 119 |
| expr_239 | ExprNode | (ram, 0x9b5c58, 8) (ram, 0x9b5c58, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x332560 | 120 |
| expr_241 | ExprNode | (ram, 0x9b5dd8, 4) (ram, 0x9b5dd8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x332560 | 121 |
| expr_243 | ExprNode | (ram, 0x9b5ddc, 4) (ram, 0x9b5ddc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x332560 | 122 |
| expr_245 | ExprNode | (ram, 0x9b5de0, 8) (ram, 0x9b5de0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x332560 | 123 |
| expr_247 | ExprNode | (ram, 0x9b5f60, 4) (ram, 0x9b5f60, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x332560 | 124 |
| expr_249 | ExprNode | (ram, 0x9b5f64, 4) (ram, 0x9b5f64, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x332560 | 125 |
| expr_251 | ExprNode | (ram, 0x9b5f68, 8) (ram, 0x9b5f68, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3324fc | (ram, 0x9b5f64, 4) = copy((const, 0x0, 4)) | (ram, 0x9b5f64, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x332500 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b5f68, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b5f68, 8), (const, 0x0, 8) | inferred |
| 2 | 0x332500 | if ((unique, 0x31600, 1)) goto (ram, 0x33250c, 1) |  | (ram, 0x33250c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x332504 | (ram, 0x32dd10, 8)((ram, 0x9b5f68, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9b5f68, 8) | inferred |
| 4 | 0x332504 | (ram, 0x9b5ac8, 4) = indirect((ram, 0x9b5ac8, 4), (const, 0x1b, 4)) | (ram, 0x9b5ac8, 4) | (ram, 0x9b5ac8, 4), (const, 0x1b, 4) | inferred |
| 5 | 0x332504 | (ram, 0x9b5acc, 4) = indirect((ram, 0x9b5acc, 4), (const, 0x1b, 4)) | (ram, 0x9b5acc, 4) | (ram, 0x9b5acc, 4), (const, 0x1b, 4) | inferred |
| 6 | 0x332504 | (ram, 0x9b5ad0, 8) = indirect((ram, 0x9b5ad0, 8), (const, 0x1b, 4)) | (ram, 0x9b5ad0, 8) | (ram, 0x9b5ad0, 8), (const, 0x1b, 4) | inferred |
| 7 | 0x332504 | (ram, 0x9b5c50, 4) = indirect((ram, 0x9b5c50, 4), (const, 0x1b, 4)) | (ram, 0x9b5c50, 4) | (ram, 0x9b5c50, 4), (const, 0x1b, 4) | inferred |
| 8 | 0x332504 | (ram, 0x9b5c54, 4) = indirect((ram, 0x9b5c54, 4), (const, 0x1b, 4)) | (ram, 0x9b5c54, 4) | (ram, 0x9b5c54, 4), (const, 0x1b, 4) | inferred |
| 9 | 0x332504 | (ram, 0x9b5c58, 8) = indirect((ram, 0x9b5c58, 8), (const, 0x1b, 4)) | (ram, 0x9b5c58, 8) | (ram, 0x9b5c58, 8), (const, 0x1b, 4) | inferred |
| 10 | 0x332504 | (ram, 0x9b5dd8, 4) = indirect((ram, 0x9b5dd8, 4), (const, 0x1b, 4)) | (ram, 0x9b5dd8, 4) | (ram, 0x9b5dd8, 4), (const, 0x1b, 4) | inferred |
| 11 | 0x332504 | (ram, 0x9b5ddc, 4) = indirect((ram, 0x9b5ddc, 4), (const, 0x1b, 4)) | (ram, 0x9b5ddc, 4) | (ram, 0x9b5ddc, 4), (const, 0x1b, 4) | inferred |
| 12 | 0x332504 | (ram, 0x9b5de0, 8) = indirect((ram, 0x9b5de0, 8), (const, 0x1b, 4)) | (ram, 0x9b5de0, 8) | (ram, 0x9b5de0, 8), (const, 0x1b, 4) | inferred |
| 13 | 0x332504 | (ram, 0x9b5f60, 4) = indirect((ram, 0x9b5f60, 4), (const, 0x1b, 4)) | (ram, 0x9b5f60, 4) | (ram, 0x9b5f60, 4), (const, 0x1b, 4) | inferred |
| 14 | 0x332504 | (ram, 0x9b5f64, 4) = indirect((ram, 0x9b5f64, 4), (const, 0x1b, 4)) | (ram, 0x9b5f64, 4) | (ram, 0x9b5f64, 4), (const, 0x1b, 4) | inferred |
| 15 | 0x332504 | (ram, 0x9b5f68, 8) = indirect((ram, 0x9b5f68, 8), (const, 0x1b, 4)) | (ram, 0x9b5f68, 8) | (ram, 0x9b5f68, 8), (const, 0x1b, 4) | inferred |
| 16 | 0x332508 | (ram, 0x9b5f68, 8) = copy((const, 0x0, 8)) | (ram, 0x9b5f68, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x33250c | (ram, 0x9b5ac8, 4) = phi((ram, 0x9b5ac8, 4), (ram, 0x9b5ac8, 4)) | (ram, 0x9b5ac8, 4) | (ram, 0x9b5ac8, 4), (ram, 0x9b5ac8, 4) | inferred |
| 18 | 0x33250c | (ram, 0x9b5acc, 4) = phi((ram, 0x9b5acc, 4), (ram, 0x9b5acc, 4)) | (ram, 0x9b5acc, 4) | (ram, 0x9b5acc, 4), (ram, 0x9b5acc, 4) | inferred |
| 19 | 0x33250c | (ram, 0x9b5ad0, 8) = phi((ram, 0x9b5ad0, 8), (ram, 0x9b5ad0, 8)) | (ram, 0x9b5ad0, 8) | (ram, 0x9b5ad0, 8), (ram, 0x9b5ad0, 8) | inferred |
| 20 | 0x33250c | (ram, 0x9b5c50, 4) = phi((ram, 0x9b5c50, 4), (ram, 0x9b5c50, 4)) | (ram, 0x9b5c50, 4) | (ram, 0x9b5c50, 4), (ram, 0x9b5c50, 4) | inferred |
| 21 | 0x33250c | (ram, 0x9b5c54, 4) = phi((ram, 0x9b5c54, 4), (ram, 0x9b5c54, 4)) | (ram, 0x9b5c54, 4) | (ram, 0x9b5c54, 4), (ram, 0x9b5c54, 4) | inferred |
| 22 | 0x33250c | (ram, 0x9b5c58, 8) = phi((ram, 0x9b5c58, 8), (ram, 0x9b5c58, 8)) | (ram, 0x9b5c58, 8) | (ram, 0x9b5c58, 8), (ram, 0x9b5c58, 8) | inferred |
| 23 | 0x33250c | (ram, 0x9b5dd8, 4) = phi((ram, 0x9b5dd8, 4), (ram, 0x9b5dd8, 4)) | (ram, 0x9b5dd8, 4) | (ram, 0x9b5dd8, 4), (ram, 0x9b5dd8, 4) | inferred |
| 24 | 0x33250c | (ram, 0x9b5de0, 8) = phi((ram, 0x9b5de0, 8), (ram, 0x9b5de0, 8)) | (ram, 0x9b5de0, 8) | (ram, 0x9b5de0, 8), (ram, 0x9b5de0, 8) | inferred |
| 25 | 0x33250c | (ram, 0x9b5f64, 4) = phi((ram, 0x9b5f64, 4), (ram, 0x9b5f64, 4)) | (ram, 0x9b5f64, 4) | (ram, 0x9b5f64, 4), (ram, 0x9b5f64, 4) | inferred |
| 26 | 0x33250c | (ram, 0x9b5f68, 8) = phi((ram, 0x9b5f68, 8), (ram, 0x9b5f68, 8)) | (ram, 0x9b5f68, 8) | (ram, 0x9b5f68, 8), (ram, 0x9b5f68, 8) | inferred |
| 27 | 0x332510 | (ram, 0x9b5f60, 4) = copy((const, 0x0, 4)) | (ram, 0x9b5f60, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x332514 | (ram, 0x9b5ddc, 4) = copy((const, 0x0, 4)) | (ram, 0x9b5ddc, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x332518 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b5de0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b5de0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x332518 | if ((unique, 0x31600, 1)) goto (ram, 0x332524, 1) |  | (ram, 0x332524, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x33251c | (ram, 0x32dd10, 8)((ram, 0x9b5de0, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9b5de0, 8) | inferred |
| 32 | 0x33251c | (ram, 0x9b5ac8, 4) = indirect((ram, 0x9b5ac8, 4), (const, 0x2a, 4)) | (ram, 0x9b5ac8, 4) | (ram, 0x9b5ac8, 4), (const, 0x2a, 4) | inferred |
| 33 | 0x33251c | (ram, 0x9b5acc, 4) = indirect((ram, 0x9b5acc, 4), (const, 0x2a, 4)) | (ram, 0x9b5acc, 4) | (ram, 0x9b5acc, 4), (const, 0x2a, 4) | inferred |
| 34 | 0x33251c | (ram, 0x9b5ad0, 8) = indirect((ram, 0x9b5ad0, 8), (const, 0x2a, 4)) | (ram, 0x9b5ad0, 8) | (ram, 0x9b5ad0, 8), (const, 0x2a, 4) | inferred |
| 35 | 0x33251c | (ram, 0x9b5c50, 4) = indirect((ram, 0x9b5c50, 4), (const, 0x2a, 4)) | (ram, 0x9b5c50, 4) | (ram, 0x9b5c50, 4), (const, 0x2a, 4) | inferred |
| 36 | 0x33251c | (ram, 0x9b5c54, 4) = indirect((ram, 0x9b5c54, 4), (const, 0x2a, 4)) | (ram, 0x9b5c54, 4) | (ram, 0x9b5c54, 4), (const, 0x2a, 4) | inferred |
| 37 | 0x33251c | (ram, 0x9b5c58, 8) = indirect((ram, 0x9b5c58, 8), (const, 0x2a, 4)) | (ram, 0x9b5c58, 8) | (ram, 0x9b5c58, 8), (const, 0x2a, 4) | inferred |
| 38 | 0x33251c | (ram, 0x9b5dd8, 4) = indirect((ram, 0x9b5dd8, 4), (const, 0x2a, 4)) | (ram, 0x9b5dd8, 4) | (ram, 0x9b5dd8, 4), (const, 0x2a, 4) | inferred |
| 39 | 0x33251c | (ram, 0x9b5ddc, 4) = indirect((ram, 0x9b5ddc, 4), (const, 0x2a, 4)) | (ram, 0x9b5ddc, 4) | (ram, 0x9b5ddc, 4), (const, 0x2a, 4) | inferred |
| 40 | 0x33251c | (ram, 0x9b5de0, 8) = indirect((ram, 0x9b5de0, 8), (const, 0x2a, 4)) | (ram, 0x9b5de0, 8) | (ram, 0x9b5de0, 8), (const, 0x2a, 4) | inferred |
| 41 | 0x33251c | (ram, 0x9b5f60, 4) = indirect((ram, 0x9b5f60, 4), (const, 0x2a, 4)) | (ram, 0x9b5f60, 4) | (ram, 0x9b5f60, 4), (const, 0x2a, 4) | inferred |
| 42 | 0x33251c | (ram, 0x9b5f64, 4) = indirect((ram, 0x9b5f64, 4), (const, 0x2a, 4)) | (ram, 0x9b5f64, 4) | (ram, 0x9b5f64, 4), (const, 0x2a, 4) | inferred |
| 43 | 0x33251c | (ram, 0x9b5f68, 8) = indirect((ram, 0x9b5f68, 8), (const, 0x2a, 4)) | (ram, 0x9b5f68, 8) | (ram, 0x9b5f68, 8), (const, 0x2a, 4) | inferred |
| 44 | 0x332520 | (ram, 0x9b5de0, 8) = copy((const, 0x0, 8)) | (ram, 0x9b5de0, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x332524 | (ram, 0x9b5ac8, 4) = phi((ram, 0x9b5ac8, 4), (ram, 0x9b5ac8, 4)) | (ram, 0x9b5ac8, 4) | (ram, 0x9b5ac8, 4), (ram, 0x9b5ac8, 4) | inferred |
| 46 | 0x332524 | (ram, 0x9b5acc, 4) = phi((ram, 0x9b5acc, 4), (ram, 0x9b5acc, 4)) | (ram, 0x9b5acc, 4) | (ram, 0x9b5acc, 4), (ram, 0x9b5acc, 4) | inferred |
| 47 | 0x332524 | (ram, 0x9b5ad0, 8) = phi((ram, 0x9b5ad0, 8), (ram, 0x9b5ad0, 8)) | (ram, 0x9b5ad0, 8) | (ram, 0x9b5ad0, 8), (ram, 0x9b5ad0, 8) | inferred |
| 48 | 0x332524 | (ram, 0x9b5c50, 4) = phi((ram, 0x9b5c50, 4), (ram, 0x9b5c50, 4)) | (ram, 0x9b5c50, 4) | (ram, 0x9b5c50, 4), (ram, 0x9b5c50, 4) | inferred |
| 49 | 0x332524 | (ram, 0x9b5c58, 8) = phi((ram, 0x9b5c58, 8), (ram, 0x9b5c58, 8)) | (ram, 0x9b5c58, 8) | (ram, 0x9b5c58, 8), (ram, 0x9b5c58, 8) | inferred |
| 50 | 0x332524 | (ram, 0x9b5ddc, 4) = phi((ram, 0x9b5ddc, 4), (ram, 0x9b5ddc, 4)) | (ram, 0x9b5ddc, 4) | (ram, 0x9b5ddc, 4), (ram, 0x9b5ddc, 4) | inferred |
| 51 | 0x332524 | (ram, 0x9b5de0, 8) = phi((ram, 0x9b5de0, 8), (ram, 0x9b5de0, 8)) | (ram, 0x9b5de0, 8) | (ram, 0x9b5de0, 8), (ram, 0x9b5de0, 8) | inferred |
| 52 | 0x332524 | (ram, 0x9b5f60, 4) = phi((ram, 0x9b5f60, 4), (ram, 0x9b5f60, 4)) | (ram, 0x9b5f60, 4) | (ram, 0x9b5f60, 4), (ram, 0x9b5f60, 4) | inferred |
| 53 | 0x332524 | (ram, 0x9b5f64, 4) = phi((ram, 0x9b5f64, 4), (ram, 0x9b5f64, 4)) | (ram, 0x9b5f64, 4) | (ram, 0x9b5f64, 4), (ram, 0x9b5f64, 4) | inferred |
| 54 | 0x332524 | (ram, 0x9b5f68, 8) = phi((ram, 0x9b5f68, 8), (ram, 0x9b5f68, 8)) | (ram, 0x9b5f68, 8) | (ram, 0x9b5f68, 8), (ram, 0x9b5f68, 8) | inferred |
| 55 | 0x332528 | (ram, 0x9b5dd8, 4) = copy((const, 0x0, 4)) | (ram, 0x9b5dd8, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x33252c | (ram, 0x9b5c54, 4) = copy((const, 0x0, 4)) | (ram, 0x9b5c54, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x332530 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b5c58, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b5c58, 8), (const, 0x0, 8) | inferred |
| 58 | 0x332530 | if ((unique, 0x31600, 1)) goto (ram, 0x33253c, 1) |  | (ram, 0x33253c, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x332534 | (ram, 0x32dd10, 8)((ram, 0x9b5c58, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9b5c58, 8) | inferred |
| 60 | 0x332534 | (ram, 0x9b5ac8, 4) = indirect((ram, 0x9b5ac8, 4), (const, 0x39, 4)) | (ram, 0x9b5ac8, 4) | (ram, 0x9b5ac8, 4), (const, 0x39, 4) | inferred |
| 61 | 0x332534 | (ram, 0x9b5acc, 4) = indirect((ram, 0x9b5acc, 4), (const, 0x39, 4)) | (ram, 0x9b5acc, 4) | (ram, 0x9b5acc, 4), (const, 0x39, 4) | inferred |
| 62 | 0x332534 | (ram, 0x9b5ad0, 8) = indirect((ram, 0x9b5ad0, 8), (const, 0x39, 4)) | (ram, 0x9b5ad0, 8) | (ram, 0x9b5ad0, 8), (const, 0x39, 4) | inferred |
| 63 | 0x332534 | (ram, 0x9b5c50, 4) = indirect((ram, 0x9b5c50, 4), (const, 0x39, 4)) | (ram, 0x9b5c50, 4) | (ram, 0x9b5c50, 4), (const, 0x39, 4) | inferred |
| 64 | 0x332534 | (ram, 0x9b5c54, 4) = indirect((ram, 0x9b5c54, 4), (const, 0x39, 4)) | (ram, 0x9b5c54, 4) | (ram, 0x9b5c54, 4), (const, 0x39, 4) | inferred |
| 65 | 0x332534 | (ram, 0x9b5c58, 8) = indirect((ram, 0x9b5c58, 8), (const, 0x39, 4)) | (ram, 0x9b5c58, 8) | (ram, 0x9b5c58, 8), (const, 0x39, 4) | inferred |
| 66 | 0x332534 | (ram, 0x9b5dd8, 4) = indirect((ram, 0x9b5dd8, 4), (const, 0x39, 4)) | (ram, 0x9b5dd8, 4) | (ram, 0x9b5dd8, 4), (const, 0x39, 4) | inferred |
| 67 | 0x332534 | (ram, 0x9b5ddc, 4) = indirect((ram, 0x9b5ddc, 4), (const, 0x39, 4)) | (ram, 0x9b5ddc, 4) | (ram, 0x9b5ddc, 4), (const, 0x39, 4) | inferred |
| 68 | 0x332534 | (ram, 0x9b5de0, 8) = indirect((ram, 0x9b5de0, 8), (const, 0x39, 4)) | (ram, 0x9b5de0, 8) | (ram, 0x9b5de0, 8), (const, 0x39, 4) | inferred |
| 69 | 0x332534 | (ram, 0x9b5f60, 4) = indirect((ram, 0x9b5f60, 4), (const, 0x39, 4)) | (ram, 0x9b5f60, 4) | (ram, 0x9b5f60, 4), (const, 0x39, 4) | inferred |
| 70 | 0x332534 | (ram, 0x9b5f64, 4) = indirect((ram, 0x9b5f64, 4), (const, 0x39, 4)) | (ram, 0x9b5f64, 4) | (ram, 0x9b5f64, 4), (const, 0x39, 4) | inferred |
| 71 | 0x332534 | (ram, 0x9b5f68, 8) = indirect((ram, 0x9b5f68, 8), (const, 0x39, 4)) | (ram, 0x9b5f68, 8) | (ram, 0x9b5f68, 8), (const, 0x39, 4) | inferred |
| 72 | 0x332538 | (ram, 0x9b5c58, 8) = copy((const, 0x0, 8)) | (ram, 0x9b5c58, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x33253c | (ram, 0x9b5ac8, 4) = phi((ram, 0x9b5ac8, 4), (ram, 0x9b5ac8, 4)) | (ram, 0x9b5ac8, 4) | (ram, 0x9b5ac8, 4), (ram, 0x9b5ac8, 4) | inferred |
| 74 | 0x33253c | (ram, 0x9b5ad0, 8) = phi((ram, 0x9b5ad0, 8), (ram, 0x9b5ad0, 8)) | (ram, 0x9b5ad0, 8) | (ram, 0x9b5ad0, 8), (ram, 0x9b5ad0, 8) | inferred |
| 75 | 0x33253c | (ram, 0x9b5c54, 4) = phi((ram, 0x9b5c54, 4), (ram, 0x9b5c54, 4)) | (ram, 0x9b5c54, 4) | (ram, 0x9b5c54, 4), (ram, 0x9b5c54, 4) | inferred |
| 76 | 0x33253c | (ram, 0x9b5c58, 8) = phi((ram, 0x9b5c58, 8), (ram, 0x9b5c58, 8)) | (ram, 0x9b5c58, 8) | (ram, 0x9b5c58, 8), (ram, 0x9b5c58, 8) | inferred |
| 77 | 0x33253c | (ram, 0x9b5dd8, 4) = phi((ram, 0x9b5dd8, 4), (ram, 0x9b5dd8, 4)) | (ram, 0x9b5dd8, 4) | (ram, 0x9b5dd8, 4), (ram, 0x9b5dd8, 4) | inferred |
| 78 | 0x33253c | (ram, 0x9b5ddc, 4) = phi((ram, 0x9b5ddc, 4), (ram, 0x9b5ddc, 4)) | (ram, 0x9b5ddc, 4) | (ram, 0x9b5ddc, 4), (ram, 0x9b5ddc, 4) | inferred |
| 79 | 0x33253c | (ram, 0x9b5de0, 8) = phi((ram, 0x9b5de0, 8), (ram, 0x9b5de0, 8)) | (ram, 0x9b5de0, 8) | (ram, 0x9b5de0, 8), (ram, 0x9b5de0, 8) | inferred |
| 80 | 0x33253c | (ram, 0x9b5f60, 4) = phi((ram, 0x9b5f60, 4), (ram, 0x9b5f60, 4)) | (ram, 0x9b5f60, 4) | (ram, 0x9b5f60, 4), (ram, 0x9b5f60, 4) | inferred |
| 81 | 0x33253c | (ram, 0x9b5f64, 4) = phi((ram, 0x9b5f64, 4), (ram, 0x9b5f64, 4)) | (ram, 0x9b5f64, 4) | (ram, 0x9b5f64, 4), (ram, 0x9b5f64, 4) | inferred |
| 82 | 0x33253c | (ram, 0x9b5f68, 8) = phi((ram, 0x9b5f68, 8), (ram, 0x9b5f68, 8)) | (ram, 0x9b5f68, 8) | (ram, 0x9b5f68, 8), (ram, 0x9b5f68, 8) | inferred |
| 83 | 0x332540 | (ram, 0x9b5c50, 4) = copy((const, 0x0, 4)) | (ram, 0x9b5c50, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x332544 | (ram, 0x9b5acc, 4) = copy((const, 0x0, 4)) | (ram, 0x9b5acc, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x332548 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b5ad0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b5ad0, 8), (const, 0x0, 8) | inferred |
| 86 | 0x332548 | if ((unique, 0x31600, 1)) goto (ram, 0x332554, 1) |  | (ram, 0x332554, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x33254c | (ram, 0x32dd10, 8)((ram, 0x9b5ad0, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9b5ad0, 8) | inferred |
| 88 | 0x33254c | (ram, 0x9b5ac8, 4) = indirect((ram, 0x9b5ac8, 4), (const, 0x48, 4)) | (ram, 0x9b5ac8, 4) | (ram, 0x9b5ac8, 4), (const, 0x48, 4) | inferred |
| 89 | 0x33254c | (ram, 0x9b5acc, 4) = indirect((ram, 0x9b5acc, 4), (const, 0x48, 4)) | (ram, 0x9b5acc, 4) | (ram, 0x9b5acc, 4), (const, 0x48, 4) | inferred |
| 90 | 0x33254c | (ram, 0x9b5ad0, 8) = indirect((ram, 0x9b5ad0, 8), (const, 0x48, 4)) | (ram, 0x9b5ad0, 8) | (ram, 0x9b5ad0, 8), (const, 0x48, 4) | inferred |
| 91 | 0x33254c | (ram, 0x9b5c50, 4) = indirect((ram, 0x9b5c50, 4), (const, 0x48, 4)) | (ram, 0x9b5c50, 4) | (ram, 0x9b5c50, 4), (const, 0x48, 4) | inferred |
| 92 | 0x33254c | (ram, 0x9b5c54, 4) = indirect((ram, 0x9b5c54, 4), (const, 0x48, 4)) | (ram, 0x9b5c54, 4) | (ram, 0x9b5c54, 4), (const, 0x48, 4) | inferred |
| 93 | 0x33254c | (ram, 0x9b5c58, 8) = indirect((ram, 0x9b5c58, 8), (const, 0x48, 4)) | (ram, 0x9b5c58, 8) | (ram, 0x9b5c58, 8), (const, 0x48, 4) | inferred |
| 94 | 0x33254c | (ram, 0x9b5dd8, 4) = indirect((ram, 0x9b5dd8, 4), (const, 0x48, 4)) | (ram, 0x9b5dd8, 4) | (ram, 0x9b5dd8, 4), (const, 0x48, 4) | inferred |
| 95 | 0x33254c | (ram, 0x9b5ddc, 4) = indirect((ram, 0x9b5ddc, 4), (const, 0x48, 4)) | (ram, 0x9b5ddc, 4) | (ram, 0x9b5ddc, 4), (const, 0x48, 4) | inferred |
| 96 | 0x33254c | (ram, 0x9b5de0, 8) = indirect((ram, 0x9b5de0, 8), (const, 0x48, 4)) | (ram, 0x9b5de0, 8) | (ram, 0x9b5de0, 8), (const, 0x48, 4) | inferred |
| 97 | 0x33254c | (ram, 0x9b5f60, 4) = indirect((ram, 0x9b5f60, 4), (const, 0x48, 4)) | (ram, 0x9b5f60, 4) | (ram, 0x9b5f60, 4), (const, 0x48, 4) | inferred |
| 98 | 0x33254c | (ram, 0x9b5f64, 4) = indirect((ram, 0x9b5f64, 4), (const, 0x48, 4)) | (ram, 0x9b5f64, 4) | (ram, 0x9b5f64, 4), (const, 0x48, 4) | inferred |
| 99 | 0x33254c | (ram, 0x9b5f68, 8) = indirect((ram, 0x9b5f68, 8), (const, 0x48, 4)) | (ram, 0x9b5f68, 8) | (ram, 0x9b5f68, 8), (const, 0x48, 4) | inferred |
| 100 | 0x332550 | (ram, 0x9b5ad0, 8) = copy((const, 0x0, 8)) | (ram, 0x9b5ad0, 8) | (const, 0x0, 8) | inferred |
| 101 | 0x332554 | (ram, 0x9b5acc, 4) = phi((ram, 0x9b5acc, 4), (ram, 0x9b5acc, 4)) | (ram, 0x9b5acc, 4) | (ram, 0x9b5acc, 4), (ram, 0x9b5acc, 4) | inferred |
| 102 | 0x332554 | (ram, 0x9b5ad0, 8) = phi((ram, 0x9b5ad0, 8), (ram, 0x9b5ad0, 8)) | (ram, 0x9b5ad0, 8) | (ram, 0x9b5ad0, 8), (ram, 0x9b5ad0, 8) | inferred |
| 103 | 0x332554 | (ram, 0x9b5c50, 4) = phi((ram, 0x9b5c50, 4), (ram, 0x9b5c50, 4)) | (ram, 0x9b5c50, 4) | (ram, 0x9b5c50, 4), (ram, 0x9b5c50, 4) | inferred |
| 104 | 0x332554 | (ram, 0x9b5c54, 4) = phi((ram, 0x9b5c54, 4), (ram, 0x9b5c54, 4)) | (ram, 0x9b5c54, 4) | (ram, 0x9b5c54, 4), (ram, 0x9b5c54, 4) | inferred |
| 105 | 0x332554 | (ram, 0x9b5c58, 8) = phi((ram, 0x9b5c58, 8), (ram, 0x9b5c58, 8)) | (ram, 0x9b5c58, 8) | (ram, 0x9b5c58, 8), (ram, 0x9b5c58, 8) | inferred |
| 106 | 0x332554 | (ram, 0x9b5dd8, 4) = phi((ram, 0x9b5dd8, 4), (ram, 0x9b5dd8, 4)) | (ram, 0x9b5dd8, 4) | (ram, 0x9b5dd8, 4), (ram, 0x9b5dd8, 4) | inferred |
| 107 | 0x332554 | (ram, 0x9b5ddc, 4) = phi((ram, 0x9b5ddc, 4), (ram, 0x9b5ddc, 4)) | (ram, 0x9b5ddc, 4) | (ram, 0x9b5ddc, 4), (ram, 0x9b5ddc, 4) | inferred |
| 108 | 0x332554 | (ram, 0x9b5de0, 8) = phi((ram, 0x9b5de0, 8), (ram, 0x9b5de0, 8)) | (ram, 0x9b5de0, 8) | (ram, 0x9b5de0, 8), (ram, 0x9b5de0, 8) | inferred |
| 109 | 0x332554 | (ram, 0x9b5f60, 4) = phi((ram, 0x9b5f60, 4), (ram, 0x9b5f60, 4)) | (ram, 0x9b5f60, 4) | (ram, 0x9b5f60, 4), (ram, 0x9b5f60, 4) | inferred |
| 110 | 0x332554 | (ram, 0x9b5f64, 4) = phi((ram, 0x9b5f64, 4), (ram, 0x9b5f64, 4)) | (ram, 0x9b5f64, 4) | (ram, 0x9b5f64, 4), (ram, 0x9b5f64, 4) | inferred |
| 111 | 0x332554 | (ram, 0x9b5f68, 8) = phi((ram, 0x9b5f68, 8), (ram, 0x9b5f68, 8)) | (ram, 0x9b5f68, 8) | (ram, 0x9b5f68, 8), (ram, 0x9b5f68, 8) | inferred |
| 112 | 0x332558 | (ram, 0x9b5ac8, 4) = copy((const, 0x0, 4)) | (ram, 0x9b5ac8, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x332560 | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x332560 | (ram, 0x9b5ac8, 4) = copy((ram, 0x9b5ac8, 4)) | (ram, 0x9b5ac8, 4) | (ram, 0x9b5ac8, 4) | inferred |
| 115 | 0x332560 | (ram, 0x9b5acc, 4) = copy((ram, 0x9b5acc, 4)) | (ram, 0x9b5acc, 4) | (ram, 0x9b5acc, 4) | inferred |
| 116 | 0x332560 | (ram, 0x9b5ad0, 8) = copy((ram, 0x9b5ad0, 8)) | (ram, 0x9b5ad0, 8) | (ram, 0x9b5ad0, 8) | inferred |
| 117 | 0x332560 | (ram, 0x9b5c50, 4) = copy((ram, 0x9b5c50, 4)) | (ram, 0x9b5c50, 4) | (ram, 0x9b5c50, 4) | inferred |
| 118 | 0x332560 | (ram, 0x9b5c54, 4) = copy((ram, 0x9b5c54, 4)) | (ram, 0x9b5c54, 4) | (ram, 0x9b5c54, 4) | inferred |
| 119 | 0x332560 | (ram, 0x9b5c58, 8) = copy((ram, 0x9b5c58, 8)) | (ram, 0x9b5c58, 8) | (ram, 0x9b5c58, 8) | inferred |
| 120 | 0x332560 | (ram, 0x9b5dd8, 4) = copy((ram, 0x9b5dd8, 4)) | (ram, 0x9b5dd8, 4) | (ram, 0x9b5dd8, 4) | inferred |
| 121 | 0x332560 | (ram, 0x9b5ddc, 4) = copy((ram, 0x9b5ddc, 4)) | (ram, 0x9b5ddc, 4) | (ram, 0x9b5ddc, 4) | inferred |
| 122 | 0x332560 | (ram, 0x9b5de0, 8) = copy((ram, 0x9b5de0, 8)) | (ram, 0x9b5de0, 8) | (ram, 0x9b5de0, 8) | inferred |
| 123 | 0x332560 | (ram, 0x9b5f60, 4) = copy((ram, 0x9b5f60, 4)) | (ram, 0x9b5f60, 4) | (ram, 0x9b5f60, 4) | inferred |
| 124 | 0x332560 | (ram, 0x9b5f64, 4) = copy((ram, 0x9b5f64, 4)) | (ram, 0x9b5f64, 4) | (ram, 0x9b5f64, 4) | inferred |
| 125 | 0x332560 | (ram, 0x9b5f68, 8) = copy((ram, 0x9b5f68, 8)) | (ram, 0x9b5f68, 8) | (ram, 0x9b5f68, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3324e4\n0x332500"]
    BB1["Block 1\n0x332504\n0x332508"]
    BB2["Block 2\n0x33250c\n0x332518"]
    BB3["Block 3\n0x33251c\n0x332520"]
    BB4["Block 4\n0x332524\n0x332530"]
    BB5["Block 5\n0x332534\n0x332538"]
    BB6["Block 6\n0x33253c\n0x332548"]
    BB7["Block 7\n0x33254c\n0x332550"]
    BB8["Block 8\n0x332554\n0x332560"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3324e4 | 0x332500 | 0 | 2 |
| 1 | 0x332504 | 0x332508 | 1 | 1 |
| 2 | 0x33250c | 0x332518 | 2 | 2 |
| 3 | 0x33251c | 0x332520 | 1 | 1 |
| 4 | 0x332524 | 0x332530 | 2 | 2 |
| 5 | 0x332534 | 0x332538 | 1 | 1 |
| 6 | 0x33253c | 0x332548 | 2 | 2 |
| 7 | 0x33254c | 0x332550 | 1 | 1 |
| 8 | 0x332554 | 0x332560 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3324e4\n0x332503"]
    BB1["Block 1\n0x332504\n0x33250b"]
    BB2["Block 2\n0x33250c\n0x33251b"]
    BB3["Block 3\n0x33251c\n0x332523"]
    BB4["Block 4\n0x332524\n0x332533"]
    BB5["Block 5\n0x332534\n0x33253b"]
    BB6["Block 6\n0x33253c\n0x33254b"]
    BB7["Block 7\n0x33254c\n0x332553"]
    BB8["Block 8\n0x332554\n0x332563"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3324e4 | 0x332503 | 8 |
| 1 | 0x332504 | 0x33250b | 2 |
| 2 | 0x33250c | 0x33251b | 4 |
| 3 | 0x33251c | 0x332523 | 2 |
| 4 | 0x332524 | 0x332533 | 4 |
| 5 | 0x332534 | 0x33253b | 2 |
| 6 | 0x33253c | 0x33254b | 4 |
| 7 | 0x33254c | 0x332553 | 2 |
| 8 | 0x332554 | 0x332563 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor_42["__cxx_global_array_dtor.42"]
    free_callee["free"]
    __cxx_global_array_dtor_42 -->|"call"| free_callee
    free_callee["free"]
    __cxx_global_array_dtor_42 -->|"call"| free_callee
    free_callee["free"]
    __cxx_global_array_dtor_42 -->|"call"| free_callee
    free_callee["free"]
    __cxx_global_array_dtor_42 -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x332504` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x33251c` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x332534` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x33254c` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866770` | — | — | INDIRECTION | No | Yes |
| `0x8a2e00` | — | — | DATA | No | Yes |
| `0x332818` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor.42 | — | WRITE | Yes | Yes |
