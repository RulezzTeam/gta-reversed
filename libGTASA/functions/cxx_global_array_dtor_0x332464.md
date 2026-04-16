# Function: `__cxx_global_array_dtor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x332464` |
| **Signature** | `void __cxx_global_array_dtor(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x332464` .. `0x3324e3` |

## Function Metadata

**Comment:**

OSWrapperInt.cpp:170
DWARF DIE: 2446d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x332464
 * Signature: void __cxx_global_array_dtor(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: void * | void
 */

/* OSWrapperInt.cpp:170
   DWARF DIE: 2446d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor(void * param_0) */

void __thiscall __cxx_global_array_dtor(void *this)

{
                    /* Begin: inline void ~ButtonContainer(ButtonContainer<3> * this)
                       Begin: inline void ~OSArray(OSArray<ButtonStateChange> * this)
                       Begin: inline void Dealloc(OSArray<ButtonStateChange> * this)
                       Begin: inline void Clear(OSArray<ButtonStateChange> * this) */
  pointers[3].pendingChanges.numEntries = 0;
  if (pointers[3].pendingChanges.dataPtr != (ButtonStateChange *)0x0) {
    free(pointers[3].pendingChanges.dataPtr);
    pointers[3].pendingChanges.dataPtr = (ButtonStateChange *)0x0;
  }
  pointers[3].pendingChanges.numAlloced = 0;
  pointers[2].pendingChanges.numEntries = 0;
  if (pointers[2].pendingChanges.dataPtr != (ButtonStateChange *)0x0) {
    free(pointers[2].pendingChanges.dataPtr);
    pointers[2].pendingChanges.dataPtr = (ButtonStateChange *)0x0;
  }
  pointers[2].pendingChanges.numAlloced = 0;
  pointers[1].pendingChanges.numEntries = 0;
  if (pointers[1].pendingChanges.dataPtr != (ButtonStateChange *)0x0) {
    free(pointers[1].pendingChanges.dataPtr);
    pointers[1].pendingChanges.dataPtr = (ButtonStateChange *)0x0;
  }
  pointers[1].pendingChanges.numAlloced = 0;
  pointers[0].pendingChanges.numEntries = 0;
  if (pointers[0].pendingChanges.dataPtr != (ButtonStateChange *)0x0) {
    free(pointers[0].pendingChanges.dataPtr);
    pointers[0].pendingChanges.dataPtr = (ButtonStateChange *)0x0;
  }
  pointers[0].pendingChanges.numAlloced = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33247c` | **COPY** | `(ram, 0x9b51bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x332480` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b51c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x332480` | **CBRANCH** | `` | `(ram, 0x33248c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x332484` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b51c0, 8)` | Direct function call |
| 4 | `0x332484` | **INDIRECT** | `(ram, 0x9b5050, 4)` | `(ram, 0x9b5050, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x332484` | **INDIRECT** | `(ram, 0x9b5054, 4)` | `(ram, 0x9b5054, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x332484` | **INDIRECT** | `(ram, 0x9b5058, 8)` | `(ram, 0x9b5058, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x332484` | **INDIRECT** | `(ram, 0x9b50c8, 4)` | `(ram, 0x9b50c8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x332484` | **INDIRECT** | `(ram, 0x9b50cc, 4)` | `(ram, 0x9b50cc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x332484` | **INDIRECT** | `(ram, 0x9b50d0, 8)` | `(ram, 0x9b50d0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x332484` | **INDIRECT** | `(ram, 0x9b5140, 4)` | `(ram, 0x9b5140, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x332484` | **INDIRECT** | `(ram, 0x9b5144, 4)` | `(ram, 0x9b5144, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x332484` | **INDIRECT** | `(ram, 0x9b5148, 8)` | `(ram, 0x9b5148, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x332484` | **INDIRECT** | `(ram, 0x9b51b8, 4)` | `(ram, 0x9b51b8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x332484` | **INDIRECT** | `(ram, 0x9b51bc, 4)` | `(ram, 0x9b51bc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x332484` | **INDIRECT** | `(ram, 0x9b51c0, 8)` | `(ram, 0x9b51c0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x332488` | **COPY** | `(ram, 0x9b51c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x33248c` | **MULTIEQUAL** | `(ram, 0x9b5050, 4)` | `(ram, 0x9b5050, 4), (ram, 0x9b5050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x33248c` | **MULTIEQUAL** | `(ram, 0x9b5054, 4)` | `(ram, 0x9b5054, 4), (ram, 0x9b5054, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x33248c` | **MULTIEQUAL** | `(ram, 0x9b5058, 8)` | `(ram, 0x9b5058, 8), (ram, 0x9b5058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x33248c` | **MULTIEQUAL** | `(ram, 0x9b50c8, 4)` | `(ram, 0x9b50c8, 4), (ram, 0x9b50c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x33248c` | **MULTIEQUAL** | `(ram, 0x9b50cc, 4)` | `(ram, 0x9b50cc, 4), (ram, 0x9b50cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x33248c` | **MULTIEQUAL** | `(ram, 0x9b50d0, 8)` | `(ram, 0x9b50d0, 8), (ram, 0x9b50d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x33248c` | **MULTIEQUAL** | `(ram, 0x9b5140, 4)` | `(ram, 0x9b5140, 4), (ram, 0x9b5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x33248c` | **MULTIEQUAL** | `(ram, 0x9b5148, 8)` | `(ram, 0x9b5148, 8), (ram, 0x9b5148, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x33248c` | **MULTIEQUAL** | `(ram, 0x9b51bc, 4)` | `(ram, 0x9b51bc, 4), (ram, 0x9b51bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x33248c` | **MULTIEQUAL** | `(ram, 0x9b51c0, 8)` | `(ram, 0x9b51c0, 8), (ram, 0x9b51c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x332490` | **COPY** | `(ram, 0x9b51b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x332494` | **COPY** | `(ram, 0x9b5144, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x332498` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b5148, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x332498` | **CBRANCH** | `` | `(ram, 0x3324a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x33249c` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b5148, 8)` | Direct function call |
| 32 | `0x33249c` | **INDIRECT** | `(ram, 0x9b5050, 4)` | `(ram, 0x9b5050, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x33249c` | **INDIRECT** | `(ram, 0x9b5054, 4)` | `(ram, 0x9b5054, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x33249c` | **INDIRECT** | `(ram, 0x9b5058, 8)` | `(ram, 0x9b5058, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x33249c` | **INDIRECT** | `(ram, 0x9b50c8, 4)` | `(ram, 0x9b50c8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x33249c` | **INDIRECT** | `(ram, 0x9b50cc, 4)` | `(ram, 0x9b50cc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x33249c` | **INDIRECT** | `(ram, 0x9b50d0, 8)` | `(ram, 0x9b50d0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x33249c` | **INDIRECT** | `(ram, 0x9b5140, 4)` | `(ram, 0x9b5140, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x33249c` | **INDIRECT** | `(ram, 0x9b5144, 4)` | `(ram, 0x9b5144, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x33249c` | **INDIRECT** | `(ram, 0x9b5148, 8)` | `(ram, 0x9b5148, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x33249c` | **INDIRECT** | `(ram, 0x9b51b8, 4)` | `(ram, 0x9b51b8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x33249c` | **INDIRECT** | `(ram, 0x9b51bc, 4)` | `(ram, 0x9b51bc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x33249c` | **INDIRECT** | `(ram, 0x9b51c0, 8)` | `(ram, 0x9b51c0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3324a0` | **COPY** | `(ram, 0x9b5148, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x3324a4` | **MULTIEQUAL** | `(ram, 0x9b5050, 4)` | `(ram, 0x9b5050, 4), (ram, 0x9b5050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3324a4` | **MULTIEQUAL** | `(ram, 0x9b5054, 4)` | `(ram, 0x9b5054, 4), (ram, 0x9b5054, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3324a4` | **MULTIEQUAL** | `(ram, 0x9b5058, 8)` | `(ram, 0x9b5058, 8), (ram, 0x9b5058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3324a4` | **MULTIEQUAL** | `(ram, 0x9b50c8, 4)` | `(ram, 0x9b50c8, 4), (ram, 0x9b50c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3324a4` | **MULTIEQUAL** | `(ram, 0x9b50d0, 8)` | `(ram, 0x9b50d0, 8), (ram, 0x9b50d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3324a4` | **MULTIEQUAL** | `(ram, 0x9b5144, 4)` | `(ram, 0x9b5144, 4), (ram, 0x9b5144, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3324a4` | **MULTIEQUAL** | `(ram, 0x9b5148, 8)` | `(ram, 0x9b5148, 8), (ram, 0x9b5148, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3324a4` | **MULTIEQUAL** | `(ram, 0x9b51b8, 4)` | `(ram, 0x9b51b8, 4), (ram, 0x9b51b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3324a4` | **MULTIEQUAL** | `(ram, 0x9b51bc, 4)` | `(ram, 0x9b51bc, 4), (ram, 0x9b51bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3324a4` | **MULTIEQUAL** | `(ram, 0x9b51c0, 8)` | `(ram, 0x9b51c0, 8), (ram, 0x9b51c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3324a8` | **COPY** | `(ram, 0x9b5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x3324ac` | **COPY** | `(ram, 0x9b50cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x3324b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b50d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x3324b0` | **CBRANCH** | `` | `(ram, 0x3324bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3324b4` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b50d0, 8)` | Direct function call |
| 60 | `0x3324b4` | **INDIRECT** | `(ram, 0x9b5050, 4)` | `(ram, 0x9b5050, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3324b4` | **INDIRECT** | `(ram, 0x9b5054, 4)` | `(ram, 0x9b5054, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3324b4` | **INDIRECT** | `(ram, 0x9b5058, 8)` | `(ram, 0x9b5058, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3324b4` | **INDIRECT** | `(ram, 0x9b50c8, 4)` | `(ram, 0x9b50c8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3324b4` | **INDIRECT** | `(ram, 0x9b50cc, 4)` | `(ram, 0x9b50cc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3324b4` | **INDIRECT** | `(ram, 0x9b50d0, 8)` | `(ram, 0x9b50d0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3324b4` | **INDIRECT** | `(ram, 0x9b5140, 4)` | `(ram, 0x9b5140, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3324b4` | **INDIRECT** | `(ram, 0x9b5144, 4)` | `(ram, 0x9b5144, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3324b4` | **INDIRECT** | `(ram, 0x9b5148, 8)` | `(ram, 0x9b5148, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3324b4` | **INDIRECT** | `(ram, 0x9b51b8, 4)` | `(ram, 0x9b51b8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3324b4` | **INDIRECT** | `(ram, 0x9b51bc, 4)` | `(ram, 0x9b51bc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3324b4` | **INDIRECT** | `(ram, 0x9b51c0, 8)` | `(ram, 0x9b51c0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3324b8` | **COPY** | `(ram, 0x9b50d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x3324bc` | **MULTIEQUAL** | `(ram, 0x9b5050, 4)` | `(ram, 0x9b5050, 4), (ram, 0x9b5050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3324bc` | **MULTIEQUAL** | `(ram, 0x9b5058, 8)` | `(ram, 0x9b5058, 8), (ram, 0x9b5058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3324bc` | **MULTIEQUAL** | `(ram, 0x9b50cc, 4)` | `(ram, 0x9b50cc, 4), (ram, 0x9b50cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3324bc` | **MULTIEQUAL** | `(ram, 0x9b50d0, 8)` | `(ram, 0x9b50d0, 8), (ram, 0x9b50d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3324bc` | **MULTIEQUAL** | `(ram, 0x9b5140, 4)` | `(ram, 0x9b5140, 4), (ram, 0x9b5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3324bc` | **MULTIEQUAL** | `(ram, 0x9b5144, 4)` | `(ram, 0x9b5144, 4), (ram, 0x9b5144, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3324bc` | **MULTIEQUAL** | `(ram, 0x9b5148, 8)` | `(ram, 0x9b5148, 8), (ram, 0x9b5148, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3324bc` | **MULTIEQUAL** | `(ram, 0x9b51b8, 4)` | `(ram, 0x9b51b8, 4), (ram, 0x9b51b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3324bc` | **MULTIEQUAL** | `(ram, 0x9b51bc, 4)` | `(ram, 0x9b51bc, 4), (ram, 0x9b51bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3324bc` | **MULTIEQUAL** | `(ram, 0x9b51c0, 8)` | `(ram, 0x9b51c0, 8), (ram, 0x9b51c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3324c0` | **COPY** | `(ram, 0x9b50c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x3324c4` | **COPY** | `(ram, 0x9b5054, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x3324c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b5058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x3324c8` | **CBRANCH** | `` | `(ram, 0x3324d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3324cc` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b5058, 8)` | Direct function call |
| 88 | `0x3324cc` | **INDIRECT** | `(ram, 0x9b5050, 4)` | `(ram, 0x9b5050, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3324cc` | **INDIRECT** | `(ram, 0x9b5054, 4)` | `(ram, 0x9b5054, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3324cc` | **INDIRECT** | `(ram, 0x9b5058, 8)` | `(ram, 0x9b5058, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3324cc` | **INDIRECT** | `(ram, 0x9b50c8, 4)` | `(ram, 0x9b50c8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3324cc` | **INDIRECT** | `(ram, 0x9b50cc, 4)` | `(ram, 0x9b50cc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3324cc` | **INDIRECT** | `(ram, 0x9b50d0, 8)` | `(ram, 0x9b50d0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3324cc` | **INDIRECT** | `(ram, 0x9b5140, 4)` | `(ram, 0x9b5140, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3324cc` | **INDIRECT** | `(ram, 0x9b5144, 4)` | `(ram, 0x9b5144, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3324cc` | **INDIRECT** | `(ram, 0x9b5148, 8)` | `(ram, 0x9b5148, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3324cc` | **INDIRECT** | `(ram, 0x9b51b8, 4)` | `(ram, 0x9b51b8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3324cc` | **INDIRECT** | `(ram, 0x9b51bc, 4)` | `(ram, 0x9b51bc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3324cc` | **INDIRECT** | `(ram, 0x9b51c0, 8)` | `(ram, 0x9b51c0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3324d0` | **COPY** | `(ram, 0x9b5058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 101 | `0x3324d4` | **MULTIEQUAL** | `(ram, 0x9b5054, 4)` | `(ram, 0x9b5054, 4), (ram, 0x9b5054, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3324d4` | **MULTIEQUAL** | `(ram, 0x9b5058, 8)` | `(ram, 0x9b5058, 8), (ram, 0x9b5058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3324d4` | **MULTIEQUAL** | `(ram, 0x9b50c8, 4)` | `(ram, 0x9b50c8, 4), (ram, 0x9b50c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3324d4` | **MULTIEQUAL** | `(ram, 0x9b50cc, 4)` | `(ram, 0x9b50cc, 4), (ram, 0x9b50cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3324d4` | **MULTIEQUAL** | `(ram, 0x9b50d0, 8)` | `(ram, 0x9b50d0, 8), (ram, 0x9b50d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3324d4` | **MULTIEQUAL** | `(ram, 0x9b5140, 4)` | `(ram, 0x9b5140, 4), (ram, 0x9b5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3324d4` | **MULTIEQUAL** | `(ram, 0x9b5144, 4)` | `(ram, 0x9b5144, 4), (ram, 0x9b5144, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3324d4` | **MULTIEQUAL** | `(ram, 0x9b5148, 8)` | `(ram, 0x9b5148, 8), (ram, 0x9b5148, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3324d4` | **MULTIEQUAL** | `(ram, 0x9b51b8, 4)` | `(ram, 0x9b51b8, 4), (ram, 0x9b51b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3324d4` | **MULTIEQUAL** | `(ram, 0x9b51bc, 4)` | `(ram, 0x9b51bc, 4), (ram, 0x9b51bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3324d4` | **MULTIEQUAL** | `(ram, 0x9b51c0, 8)` | `(ram, 0x9b51c0, 8), (ram, 0x9b51c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3324d8` | **COPY** | `(ram, 0x9b5050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x3324e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x3324e0` | **COPY** | `(ram, 0x9b5050, 4)` | `(ram, 0x9b5050, 4)` | Direct copy/assignment of a value |
| 115 | `0x3324e0` | **COPY** | `(ram, 0x9b5054, 4)` | `(ram, 0x9b5054, 4)` | Direct copy/assignment of a value |
| 116 | `0x3324e0` | **COPY** | `(ram, 0x9b5058, 8)` | `(ram, 0x9b5058, 8)` | Direct copy/assignment of a value |
| 117 | `0x3324e0` | **COPY** | `(ram, 0x9b50c8, 4)` | `(ram, 0x9b50c8, 4)` | Direct copy/assignment of a value |
| 118 | `0x3324e0` | **COPY** | `(ram, 0x9b50cc, 4)` | `(ram, 0x9b50cc, 4)` | Direct copy/assignment of a value |
| 119 | `0x3324e0` | **COPY** | `(ram, 0x9b50d0, 8)` | `(ram, 0x9b50d0, 8)` | Direct copy/assignment of a value |
| 120 | `0x3324e0` | **COPY** | `(ram, 0x9b5140, 4)` | `(ram, 0x9b5140, 4)` | Direct copy/assignment of a value |
| 121 | `0x3324e0` | **COPY** | `(ram, 0x9b5144, 4)` | `(ram, 0x9b5144, 4)` | Direct copy/assignment of a value |
| 122 | `0x3324e0` | **COPY** | `(ram, 0x9b5148, 8)` | `(ram, 0x9b5148, 8)` | Direct copy/assignment of a value |
| 123 | `0x3324e0` | **COPY** | `(ram, 0x9b51b8, 4)` | `(ram, 0x9b51b8, 4)` | Direct copy/assignment of a value |
| 124 | `0x3324e0` | **COPY** | `(ram, 0x9b51bc, 4)` | `(ram, 0x9b51bc, 4)` | Direct copy/assignment of a value |
| 125 | `0x3324e0` | **COPY** | `(ram, 0x9b51c0, 8)` | `(ram, 0x9b51c0, 8)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x332464 | — |
| block_1 | BlockNode | B1 | 0x332484 | — |
| block_2 | BlockNode | B2 | 0x33248c | — |
| block_3 | BlockNode | B3 | 0x33249c | — |
| block_4 | BlockNode | B4 | 0x3324a4 | — |
| block_5 | BlockNode | B5 | 0x3324b4 | — |
| block_6 | BlockNode | B6 | 0x3324bc | — |
| block_7 | BlockNode | B7 | 0x3324cc | — |
| block_8 | BlockNode | B8 | 0x3324d4 | — |
| stmt_0 | StmtNode | assignment | 0x33247c | 0 |
| expr_1 | ExprNode | (ram, 0x9b51bc, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x332480 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b51c0, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x332480 | 2 |
| expr_5 | ExprNode | None (ram, 0x33248c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x332484 | 3 |
| expr_7 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9b51c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x332484 | 4 |
| expr_9 | ExprNode | (ram, 0x9b5050, 4) (ram, 0x9b5050, 4), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x332484 | 5 |
| expr_11 | ExprNode | (ram, 0x9b5054, 4) (ram, 0x9b5054, 4), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x332484 | 6 |
| expr_13 | ExprNode | (ram, 0x9b5058, 8) (ram, 0x9b5058, 8), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x332484 | 7 |
| expr_15 | ExprNode | (ram, 0x9b50c8, 4) (ram, 0x9b50c8, 4), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x332484 | 8 |
| expr_17 | ExprNode | (ram, 0x9b50cc, 4) (ram, 0x9b50cc, 4), (const, 0x1b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x332484 | 9 |
| expr_19 | ExprNode | (ram, 0x9b50d0, 8) (ram, 0x9b50d0, 8), (const, 0x1b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x332484 | 10 |
| expr_21 | ExprNode | (ram, 0x9b5140, 4) (ram, 0x9b5140, 4), (const, 0x1b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x332484 | 11 |
| expr_23 | ExprNode | (ram, 0x9b5144, 4) (ram, 0x9b5144, 4), (const, 0x1b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x332484 | 12 |
| expr_25 | ExprNode | (ram, 0x9b5148, 8) (ram, 0x9b5148, 8), (const, 0x1b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x332484 | 13 |
| expr_27 | ExprNode | (ram, 0x9b51b8, 4) (ram, 0x9b51b8, 4), (const, 0x1b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x332484 | 14 |
| expr_29 | ExprNode | (ram, 0x9b51bc, 4) (ram, 0x9b51bc, 4), (const, 0x1b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x332484 | 15 |
| expr_31 | ExprNode | (ram, 0x9b51c0, 8) (ram, 0x9b51c0, 8), (const, 0x1b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x332488 | 16 |
| expr_33 | ExprNode | (ram, 0x9b51c0, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33248c | 17 |
| expr_35 | ExprNode | (ram, 0x9b5050, 4) (ram, 0x9b5050, 4), (ram, 0x9b5050, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x33248c | 18 |
| expr_37 | ExprNode | (ram, 0x9b5054, 4) (ram, 0x9b5054, 4), (ram, 0x9b5054, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x33248c | 19 |
| expr_39 | ExprNode | (ram, 0x9b5058, 8) (ram, 0x9b5058, 8), (ram, 0x9b5058, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33248c | 20 |
| expr_41 | ExprNode | (ram, 0x9b50c8, 4) (ram, 0x9b50c8, 4), (ram, 0x9b50c8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x33248c | 21 |
| expr_43 | ExprNode | (ram, 0x9b50cc, 4) (ram, 0x9b50cc, 4), (ram, 0x9b50cc, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x33248c | 22 |
| expr_45 | ExprNode | (ram, 0x9b50d0, 8) (ram, 0x9b50d0, 8), (ram, 0x9b50d0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33248c | 23 |
| expr_47 | ExprNode | (ram, 0x9b5140, 4) (ram, 0x9b5140, 4), (ram, 0x9b5140, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x33248c | 24 |
| expr_49 | ExprNode | (ram, 0x9b5148, 8) (ram, 0x9b5148, 8), (ram, 0x9b5148, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33248c | 25 |
| expr_51 | ExprNode | (ram, 0x9b51bc, 4) (ram, 0x9b51bc, 4), (ram, 0x9b51bc, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33248c | 26 |
| expr_53 | ExprNode | (ram, 0x9b51c0, 8) (ram, 0x9b51c0, 8), (ram, 0x9b51c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x332490 | 27 |
| expr_55 | ExprNode | (ram, 0x9b51b8, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x332494 | 28 |
| expr_57 | ExprNode | (ram, 0x9b5144, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x332498 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b5148, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x332498 | 30 |
| expr_61 | ExprNode | None (ram, 0x3324a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x33249c | 31 |
| expr_63 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9b5148, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33249c | 32 |
| expr_65 | ExprNode | (ram, 0x9b5050, 4) (ram, 0x9b5050, 4), (const, 0x2a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x33249c | 33 |
| expr_67 | ExprNode | (ram, 0x9b5054, 4) (ram, 0x9b5054, 4), (const, 0x2a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x33249c | 34 |
| expr_69 | ExprNode | (ram, 0x9b5058, 8) (ram, 0x9b5058, 8), (const, 0x2a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x33249c | 35 |
| expr_71 | ExprNode | (ram, 0x9b50c8, 4) (ram, 0x9b50c8, 4), (const, 0x2a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x33249c | 36 |
| expr_73 | ExprNode | (ram, 0x9b50cc, 4) (ram, 0x9b50cc, 4), (const, 0x2a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x33249c | 37 |
| expr_75 | ExprNode | (ram, 0x9b50d0, 8) (ram, 0x9b50d0, 8), (const, 0x2a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x33249c | 38 |
| expr_77 | ExprNode | (ram, 0x9b5140, 4) (ram, 0x9b5140, 4), (const, 0x2a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x33249c | 39 |
| expr_79 | ExprNode | (ram, 0x9b5144, 4) (ram, 0x9b5144, 4), (const, 0x2a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x33249c | 40 |
| expr_81 | ExprNode | (ram, 0x9b5148, 8) (ram, 0x9b5148, 8), (const, 0x2a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x33249c | 41 |
| expr_83 | ExprNode | (ram, 0x9b51b8, 4) (ram, 0x9b51b8, 4), (const, 0x2a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x33249c | 42 |
| expr_85 | ExprNode | (ram, 0x9b51bc, 4) (ram, 0x9b51bc, 4), (const, 0x2a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x33249c | 43 |
| expr_87 | ExprNode | (ram, 0x9b51c0, 8) (ram, 0x9b51c0, 8), (const, 0x2a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3324a0 | 44 |
| expr_89 | ExprNode | (ram, 0x9b5148, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3324a4 | 45 |
| expr_91 | ExprNode | (ram, 0x9b5050, 4) (ram, 0x9b5050, 4), (ram, 0x9b5050, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3324a4 | 46 |
| expr_93 | ExprNode | (ram, 0x9b5054, 4) (ram, 0x9b5054, 4), (ram, 0x9b5054, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3324a4 | 47 |
| expr_95 | ExprNode | (ram, 0x9b5058, 8) (ram, 0x9b5058, 8), (ram, 0x9b5058, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3324a4 | 48 |
| expr_97 | ExprNode | (ram, 0x9b50c8, 4) (ram, 0x9b50c8, 4), (ram, 0x9b50c8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3324a4 | 49 |
| expr_99 | ExprNode | (ram, 0x9b50d0, 8) (ram, 0x9b50d0, 8), (ram, 0x9b50d0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3324a4 | 50 |
| expr_101 | ExprNode | (ram, 0x9b5144, 4) (ram, 0x9b5144, 4), (ram, 0x9b5144, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3324a4 | 51 |
| expr_103 | ExprNode | (ram, 0x9b5148, 8) (ram, 0x9b5148, 8), (ram, 0x9b5148, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3324a4 | 52 |
| expr_105 | ExprNode | (ram, 0x9b51b8, 4) (ram, 0x9b51b8, 4), (ram, 0x9b51b8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3324a4 | 53 |
| expr_107 | ExprNode | (ram, 0x9b51bc, 4) (ram, 0x9b51bc, 4), (ram, 0x9b51bc, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3324a4 | 54 |
| expr_109 | ExprNode | (ram, 0x9b51c0, 8) (ram, 0x9b51c0, 8), (ram, 0x9b51c0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3324a8 | 55 |
| expr_111 | ExprNode | (ram, 0x9b5140, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3324ac | 56 |
| expr_113 | ExprNode | (ram, 0x9b50cc, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3324b0 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b50d0, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x3324b0 | 58 |
| expr_117 | ExprNode | None (ram, 0x3324bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | call | 0x3324b4 | 59 |
| expr_119 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9b50d0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3324b4 | 60 |
| expr_121 | ExprNode | (ram, 0x9b5050, 4) (ram, 0x9b5050, 4), (const, 0x39, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3324b4 | 61 |
| expr_123 | ExprNode | (ram, 0x9b5054, 4) (ram, 0x9b5054, 4), (const, 0x39, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3324b4 | 62 |
| expr_125 | ExprNode | (ram, 0x9b5058, 8) (ram, 0x9b5058, 8), (const, 0x39, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3324b4 | 63 |
| expr_127 | ExprNode | (ram, 0x9b50c8, 4) (ram, 0x9b50c8, 4), (const, 0x39, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3324b4 | 64 |
| expr_129 | ExprNode | (ram, 0x9b50cc, 4) (ram, 0x9b50cc, 4), (const, 0x39, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3324b4 | 65 |
| expr_131 | ExprNode | (ram, 0x9b50d0, 8) (ram, 0x9b50d0, 8), (const, 0x39, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3324b4 | 66 |
| expr_133 | ExprNode | (ram, 0x9b5140, 4) (ram, 0x9b5140, 4), (const, 0x39, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3324b4 | 67 |
| expr_135 | ExprNode | (ram, 0x9b5144, 4) (ram, 0x9b5144, 4), (const, 0x39, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3324b4 | 68 |
| expr_137 | ExprNode | (ram, 0x9b5148, 8) (ram, 0x9b5148, 8), (const, 0x39, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3324b4 | 69 |
| expr_139 | ExprNode | (ram, 0x9b51b8, 4) (ram, 0x9b51b8, 4), (const, 0x39, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3324b4 | 70 |
| expr_141 | ExprNode | (ram, 0x9b51bc, 4) (ram, 0x9b51bc, 4), (const, 0x39, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3324b4 | 71 |
| expr_143 | ExprNode | (ram, 0x9b51c0, 8) (ram, 0x9b51c0, 8), (const, 0x39, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3324b8 | 72 |
| expr_145 | ExprNode | (ram, 0x9b50d0, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3324bc | 73 |
| expr_147 | ExprNode | (ram, 0x9b5050, 4) (ram, 0x9b5050, 4), (ram, 0x9b5050, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3324bc | 74 |
| expr_149 | ExprNode | (ram, 0x9b5058, 8) (ram, 0x9b5058, 8), (ram, 0x9b5058, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3324bc | 75 |
| expr_151 | ExprNode | (ram, 0x9b50cc, 4) (ram, 0x9b50cc, 4), (ram, 0x9b50cc, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3324bc | 76 |
| expr_153 | ExprNode | (ram, 0x9b50d0, 8) (ram, 0x9b50d0, 8), (ram, 0x9b50d0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3324bc | 77 |
| expr_155 | ExprNode | (ram, 0x9b5140, 4) (ram, 0x9b5140, 4), (ram, 0x9b5140, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3324bc | 78 |
| expr_157 | ExprNode | (ram, 0x9b5144, 4) (ram, 0x9b5144, 4), (ram, 0x9b5144, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3324bc | 79 |
| expr_159 | ExprNode | (ram, 0x9b5148, 8) (ram, 0x9b5148, 8), (ram, 0x9b5148, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3324bc | 80 |
| expr_161 | ExprNode | (ram, 0x9b51b8, 4) (ram, 0x9b51b8, 4), (ram, 0x9b51b8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3324bc | 81 |
| expr_163 | ExprNode | (ram, 0x9b51bc, 4) (ram, 0x9b51bc, 4), (ram, 0x9b51bc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3324bc | 82 |
| expr_165 | ExprNode | (ram, 0x9b51c0, 8) (ram, 0x9b51c0, 8), (ram, 0x9b51c0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3324c0 | 83 |
| expr_167 | ExprNode | (ram, 0x9b50c8, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3324c4 | 84 |
| expr_169 | ExprNode | (ram, 0x9b5054, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3324c8 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b5058, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x3324c8 | 86 |
| expr_173 | ExprNode | None (ram, 0x3324d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | call | 0x3324cc | 87 |
| expr_175 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9b5058, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3324cc | 88 |
| expr_177 | ExprNode | (ram, 0x9b5050, 4) (ram, 0x9b5050, 4), (const, 0x48, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3324cc | 89 |
| expr_179 | ExprNode | (ram, 0x9b5054, 4) (ram, 0x9b5054, 4), (const, 0x48, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3324cc | 90 |
| expr_181 | ExprNode | (ram, 0x9b5058, 8) (ram, 0x9b5058, 8), (const, 0x48, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3324cc | 91 |
| expr_183 | ExprNode | (ram, 0x9b50c8, 4) (ram, 0x9b50c8, 4), (const, 0x48, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3324cc | 92 |
| expr_185 | ExprNode | (ram, 0x9b50cc, 4) (ram, 0x9b50cc, 4), (const, 0x48, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3324cc | 93 |
| expr_187 | ExprNode | (ram, 0x9b50d0, 8) (ram, 0x9b50d0, 8), (const, 0x48, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3324cc | 94 |
| expr_189 | ExprNode | (ram, 0x9b5140, 4) (ram, 0x9b5140, 4), (const, 0x48, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3324cc | 95 |
| expr_191 | ExprNode | (ram, 0x9b5144, 4) (ram, 0x9b5144, 4), (const, 0x48, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3324cc | 96 |
| expr_193 | ExprNode | (ram, 0x9b5148, 8) (ram, 0x9b5148, 8), (const, 0x48, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3324cc | 97 |
| expr_195 | ExprNode | (ram, 0x9b51b8, 4) (ram, 0x9b51b8, 4), (const, 0x48, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3324cc | 98 |
| expr_197 | ExprNode | (ram, 0x9b51bc, 4) (ram, 0x9b51bc, 4), (const, 0x48, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3324cc | 99 |
| expr_199 | ExprNode | (ram, 0x9b51c0, 8) (ram, 0x9b51c0, 8), (const, 0x48, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3324d0 | 100 |
| expr_201 | ExprNode | (ram, 0x9b5058, 8) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3324d4 | 101 |
| expr_203 | ExprNode | (ram, 0x9b5054, 4) (ram, 0x9b5054, 4), (ram, 0x9b5054, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3324d4 | 102 |
| expr_205 | ExprNode | (ram, 0x9b5058, 8) (ram, 0x9b5058, 8), (ram, 0x9b5058, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3324d4 | 103 |
| expr_207 | ExprNode | (ram, 0x9b50c8, 4) (ram, 0x9b50c8, 4), (ram, 0x9b50c8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3324d4 | 104 |
| expr_209 | ExprNode | (ram, 0x9b50cc, 4) (ram, 0x9b50cc, 4), (ram, 0x9b50cc, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3324d4 | 105 |
| expr_211 | ExprNode | (ram, 0x9b50d0, 8) (ram, 0x9b50d0, 8), (ram, 0x9b50d0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3324d4 | 106 |
| expr_213 | ExprNode | (ram, 0x9b5140, 4) (ram, 0x9b5140, 4), (ram, 0x9b5140, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3324d4 | 107 |
| expr_215 | ExprNode | (ram, 0x9b5144, 4) (ram, 0x9b5144, 4), (ram, 0x9b5144, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3324d4 | 108 |
| expr_217 | ExprNode | (ram, 0x9b5148, 8) (ram, 0x9b5148, 8), (ram, 0x9b5148, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3324d4 | 109 |
| expr_219 | ExprNode | (ram, 0x9b51b8, 4) (ram, 0x9b51b8, 4), (ram, 0x9b51b8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3324d4 | 110 |
| expr_221 | ExprNode | (ram, 0x9b51bc, 4) (ram, 0x9b51bc, 4), (ram, 0x9b51bc, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3324d4 | 111 |
| expr_223 | ExprNode | (ram, 0x9b51c0, 8) (ram, 0x9b51c0, 8), (ram, 0x9b51c0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3324d8 | 112 |
| expr_225 | ExprNode | (ram, 0x9b5050, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | return | 0x3324e0 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3324e0 | 114 |
| expr_229 | ExprNode | (ram, 0x9b5050, 4) (ram, 0x9b5050, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3324e0 | 115 |
| expr_231 | ExprNode | (ram, 0x9b5054, 4) (ram, 0x9b5054, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3324e0 | 116 |
| expr_233 | ExprNode | (ram, 0x9b5058, 8) (ram, 0x9b5058, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3324e0 | 117 |
| expr_235 | ExprNode | (ram, 0x9b50c8, 4) (ram, 0x9b50c8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3324e0 | 118 |
| expr_237 | ExprNode | (ram, 0x9b50cc, 4) (ram, 0x9b50cc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3324e0 | 119 |
| expr_239 | ExprNode | (ram, 0x9b50d0, 8) (ram, 0x9b50d0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3324e0 | 120 |
| expr_241 | ExprNode | (ram, 0x9b5140, 4) (ram, 0x9b5140, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3324e0 | 121 |
| expr_243 | ExprNode | (ram, 0x9b5144, 4) (ram, 0x9b5144, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3324e0 | 122 |
| expr_245 | ExprNode | (ram, 0x9b5148, 8) (ram, 0x9b5148, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3324e0 | 123 |
| expr_247 | ExprNode | (ram, 0x9b51b8, 4) (ram, 0x9b51b8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3324e0 | 124 |
| expr_249 | ExprNode | (ram, 0x9b51bc, 4) (ram, 0x9b51bc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3324e0 | 125 |
| expr_251 | ExprNode | (ram, 0x9b51c0, 8) (ram, 0x9b51c0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33247c | (ram, 0x9b51bc, 4) = copy((const, 0x0, 4)) | (ram, 0x9b51bc, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x332480 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b51c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b51c0, 8), (const, 0x0, 8) | inferred |
| 2 | 0x332480 | if ((unique, 0x31600, 1)) goto (ram, 0x33248c, 1) |  | (ram, 0x33248c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x332484 | (ram, 0x32dd10, 8)((ram, 0x9b51c0, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9b51c0, 8) | inferred |
| 4 | 0x332484 | (ram, 0x9b5050, 4) = indirect((ram, 0x9b5050, 4), (const, 0x1b, 4)) | (ram, 0x9b5050, 4) | (ram, 0x9b5050, 4), (const, 0x1b, 4) | inferred |
| 5 | 0x332484 | (ram, 0x9b5054, 4) = indirect((ram, 0x9b5054, 4), (const, 0x1b, 4)) | (ram, 0x9b5054, 4) | (ram, 0x9b5054, 4), (const, 0x1b, 4) | inferred |
| 6 | 0x332484 | (ram, 0x9b5058, 8) = indirect((ram, 0x9b5058, 8), (const, 0x1b, 4)) | (ram, 0x9b5058, 8) | (ram, 0x9b5058, 8), (const, 0x1b, 4) | inferred |
| 7 | 0x332484 | (ram, 0x9b50c8, 4) = indirect((ram, 0x9b50c8, 4), (const, 0x1b, 4)) | (ram, 0x9b50c8, 4) | (ram, 0x9b50c8, 4), (const, 0x1b, 4) | inferred |
| 8 | 0x332484 | (ram, 0x9b50cc, 4) = indirect((ram, 0x9b50cc, 4), (const, 0x1b, 4)) | (ram, 0x9b50cc, 4) | (ram, 0x9b50cc, 4), (const, 0x1b, 4) | inferred |
| 9 | 0x332484 | (ram, 0x9b50d0, 8) = indirect((ram, 0x9b50d0, 8), (const, 0x1b, 4)) | (ram, 0x9b50d0, 8) | (ram, 0x9b50d0, 8), (const, 0x1b, 4) | inferred |
| 10 | 0x332484 | (ram, 0x9b5140, 4) = indirect((ram, 0x9b5140, 4), (const, 0x1b, 4)) | (ram, 0x9b5140, 4) | (ram, 0x9b5140, 4), (const, 0x1b, 4) | inferred |
| 11 | 0x332484 | (ram, 0x9b5144, 4) = indirect((ram, 0x9b5144, 4), (const, 0x1b, 4)) | (ram, 0x9b5144, 4) | (ram, 0x9b5144, 4), (const, 0x1b, 4) | inferred |
| 12 | 0x332484 | (ram, 0x9b5148, 8) = indirect((ram, 0x9b5148, 8), (const, 0x1b, 4)) | (ram, 0x9b5148, 8) | (ram, 0x9b5148, 8), (const, 0x1b, 4) | inferred |
| 13 | 0x332484 | (ram, 0x9b51b8, 4) = indirect((ram, 0x9b51b8, 4), (const, 0x1b, 4)) | (ram, 0x9b51b8, 4) | (ram, 0x9b51b8, 4), (const, 0x1b, 4) | inferred |
| 14 | 0x332484 | (ram, 0x9b51bc, 4) = indirect((ram, 0x9b51bc, 4), (const, 0x1b, 4)) | (ram, 0x9b51bc, 4) | (ram, 0x9b51bc, 4), (const, 0x1b, 4) | inferred |
| 15 | 0x332484 | (ram, 0x9b51c0, 8) = indirect((ram, 0x9b51c0, 8), (const, 0x1b, 4)) | (ram, 0x9b51c0, 8) | (ram, 0x9b51c0, 8), (const, 0x1b, 4) | inferred |
| 16 | 0x332488 | (ram, 0x9b51c0, 8) = copy((const, 0x0, 8)) | (ram, 0x9b51c0, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x33248c | (ram, 0x9b5050, 4) = phi((ram, 0x9b5050, 4), (ram, 0x9b5050, 4)) | (ram, 0x9b5050, 4) | (ram, 0x9b5050, 4), (ram, 0x9b5050, 4) | inferred |
| 18 | 0x33248c | (ram, 0x9b5054, 4) = phi((ram, 0x9b5054, 4), (ram, 0x9b5054, 4)) | (ram, 0x9b5054, 4) | (ram, 0x9b5054, 4), (ram, 0x9b5054, 4) | inferred |
| 19 | 0x33248c | (ram, 0x9b5058, 8) = phi((ram, 0x9b5058, 8), (ram, 0x9b5058, 8)) | (ram, 0x9b5058, 8) | (ram, 0x9b5058, 8), (ram, 0x9b5058, 8) | inferred |
| 20 | 0x33248c | (ram, 0x9b50c8, 4) = phi((ram, 0x9b50c8, 4), (ram, 0x9b50c8, 4)) | (ram, 0x9b50c8, 4) | (ram, 0x9b50c8, 4), (ram, 0x9b50c8, 4) | inferred |
| 21 | 0x33248c | (ram, 0x9b50cc, 4) = phi((ram, 0x9b50cc, 4), (ram, 0x9b50cc, 4)) | (ram, 0x9b50cc, 4) | (ram, 0x9b50cc, 4), (ram, 0x9b50cc, 4) | inferred |
| 22 | 0x33248c | (ram, 0x9b50d0, 8) = phi((ram, 0x9b50d0, 8), (ram, 0x9b50d0, 8)) | (ram, 0x9b50d0, 8) | (ram, 0x9b50d0, 8), (ram, 0x9b50d0, 8) | inferred |
| 23 | 0x33248c | (ram, 0x9b5140, 4) = phi((ram, 0x9b5140, 4), (ram, 0x9b5140, 4)) | (ram, 0x9b5140, 4) | (ram, 0x9b5140, 4), (ram, 0x9b5140, 4) | inferred |
| 24 | 0x33248c | (ram, 0x9b5148, 8) = phi((ram, 0x9b5148, 8), (ram, 0x9b5148, 8)) | (ram, 0x9b5148, 8) | (ram, 0x9b5148, 8), (ram, 0x9b5148, 8) | inferred |
| 25 | 0x33248c | (ram, 0x9b51bc, 4) = phi((ram, 0x9b51bc, 4), (ram, 0x9b51bc, 4)) | (ram, 0x9b51bc, 4) | (ram, 0x9b51bc, 4), (ram, 0x9b51bc, 4) | inferred |
| 26 | 0x33248c | (ram, 0x9b51c0, 8) = phi((ram, 0x9b51c0, 8), (ram, 0x9b51c0, 8)) | (ram, 0x9b51c0, 8) | (ram, 0x9b51c0, 8), (ram, 0x9b51c0, 8) | inferred |
| 27 | 0x332490 | (ram, 0x9b51b8, 4) = copy((const, 0x0, 4)) | (ram, 0x9b51b8, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x332494 | (ram, 0x9b5144, 4) = copy((const, 0x0, 4)) | (ram, 0x9b5144, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x332498 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b5148, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b5148, 8), (const, 0x0, 8) | inferred |
| 30 | 0x332498 | if ((unique, 0x31600, 1)) goto (ram, 0x3324a4, 1) |  | (ram, 0x3324a4, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x33249c | (ram, 0x32dd10, 8)((ram, 0x9b5148, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9b5148, 8) | inferred |
| 32 | 0x33249c | (ram, 0x9b5050, 4) = indirect((ram, 0x9b5050, 4), (const, 0x2a, 4)) | (ram, 0x9b5050, 4) | (ram, 0x9b5050, 4), (const, 0x2a, 4) | inferred |
| 33 | 0x33249c | (ram, 0x9b5054, 4) = indirect((ram, 0x9b5054, 4), (const, 0x2a, 4)) | (ram, 0x9b5054, 4) | (ram, 0x9b5054, 4), (const, 0x2a, 4) | inferred |
| 34 | 0x33249c | (ram, 0x9b5058, 8) = indirect((ram, 0x9b5058, 8), (const, 0x2a, 4)) | (ram, 0x9b5058, 8) | (ram, 0x9b5058, 8), (const, 0x2a, 4) | inferred |
| 35 | 0x33249c | (ram, 0x9b50c8, 4) = indirect((ram, 0x9b50c8, 4), (const, 0x2a, 4)) | (ram, 0x9b50c8, 4) | (ram, 0x9b50c8, 4), (const, 0x2a, 4) | inferred |
| 36 | 0x33249c | (ram, 0x9b50cc, 4) = indirect((ram, 0x9b50cc, 4), (const, 0x2a, 4)) | (ram, 0x9b50cc, 4) | (ram, 0x9b50cc, 4), (const, 0x2a, 4) | inferred |
| 37 | 0x33249c | (ram, 0x9b50d0, 8) = indirect((ram, 0x9b50d0, 8), (const, 0x2a, 4)) | (ram, 0x9b50d0, 8) | (ram, 0x9b50d0, 8), (const, 0x2a, 4) | inferred |
| 38 | 0x33249c | (ram, 0x9b5140, 4) = indirect((ram, 0x9b5140, 4), (const, 0x2a, 4)) | (ram, 0x9b5140, 4) | (ram, 0x9b5140, 4), (const, 0x2a, 4) | inferred |
| 39 | 0x33249c | (ram, 0x9b5144, 4) = indirect((ram, 0x9b5144, 4), (const, 0x2a, 4)) | (ram, 0x9b5144, 4) | (ram, 0x9b5144, 4), (const, 0x2a, 4) | inferred |
| 40 | 0x33249c | (ram, 0x9b5148, 8) = indirect((ram, 0x9b5148, 8), (const, 0x2a, 4)) | (ram, 0x9b5148, 8) | (ram, 0x9b5148, 8), (const, 0x2a, 4) | inferred |
| 41 | 0x33249c | (ram, 0x9b51b8, 4) = indirect((ram, 0x9b51b8, 4), (const, 0x2a, 4)) | (ram, 0x9b51b8, 4) | (ram, 0x9b51b8, 4), (const, 0x2a, 4) | inferred |
| 42 | 0x33249c | (ram, 0x9b51bc, 4) = indirect((ram, 0x9b51bc, 4), (const, 0x2a, 4)) | (ram, 0x9b51bc, 4) | (ram, 0x9b51bc, 4), (const, 0x2a, 4) | inferred |
| 43 | 0x33249c | (ram, 0x9b51c0, 8) = indirect((ram, 0x9b51c0, 8), (const, 0x2a, 4)) | (ram, 0x9b51c0, 8) | (ram, 0x9b51c0, 8), (const, 0x2a, 4) | inferred |
| 44 | 0x3324a0 | (ram, 0x9b5148, 8) = copy((const, 0x0, 8)) | (ram, 0x9b5148, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x3324a4 | (ram, 0x9b5050, 4) = phi((ram, 0x9b5050, 4), (ram, 0x9b5050, 4)) | (ram, 0x9b5050, 4) | (ram, 0x9b5050, 4), (ram, 0x9b5050, 4) | inferred |
| 46 | 0x3324a4 | (ram, 0x9b5054, 4) = phi((ram, 0x9b5054, 4), (ram, 0x9b5054, 4)) | (ram, 0x9b5054, 4) | (ram, 0x9b5054, 4), (ram, 0x9b5054, 4) | inferred |
| 47 | 0x3324a4 | (ram, 0x9b5058, 8) = phi((ram, 0x9b5058, 8), (ram, 0x9b5058, 8)) | (ram, 0x9b5058, 8) | (ram, 0x9b5058, 8), (ram, 0x9b5058, 8) | inferred |
| 48 | 0x3324a4 | (ram, 0x9b50c8, 4) = phi((ram, 0x9b50c8, 4), (ram, 0x9b50c8, 4)) | (ram, 0x9b50c8, 4) | (ram, 0x9b50c8, 4), (ram, 0x9b50c8, 4) | inferred |
| 49 | 0x3324a4 | (ram, 0x9b50d0, 8) = phi((ram, 0x9b50d0, 8), (ram, 0x9b50d0, 8)) | (ram, 0x9b50d0, 8) | (ram, 0x9b50d0, 8), (ram, 0x9b50d0, 8) | inferred |
| 50 | 0x3324a4 | (ram, 0x9b5144, 4) = phi((ram, 0x9b5144, 4), (ram, 0x9b5144, 4)) | (ram, 0x9b5144, 4) | (ram, 0x9b5144, 4), (ram, 0x9b5144, 4) | inferred |
| 51 | 0x3324a4 | (ram, 0x9b5148, 8) = phi((ram, 0x9b5148, 8), (ram, 0x9b5148, 8)) | (ram, 0x9b5148, 8) | (ram, 0x9b5148, 8), (ram, 0x9b5148, 8) | inferred |
| 52 | 0x3324a4 | (ram, 0x9b51b8, 4) = phi((ram, 0x9b51b8, 4), (ram, 0x9b51b8, 4)) | (ram, 0x9b51b8, 4) | (ram, 0x9b51b8, 4), (ram, 0x9b51b8, 4) | inferred |
| 53 | 0x3324a4 | (ram, 0x9b51bc, 4) = phi((ram, 0x9b51bc, 4), (ram, 0x9b51bc, 4)) | (ram, 0x9b51bc, 4) | (ram, 0x9b51bc, 4), (ram, 0x9b51bc, 4) | inferred |
| 54 | 0x3324a4 | (ram, 0x9b51c0, 8) = phi((ram, 0x9b51c0, 8), (ram, 0x9b51c0, 8)) | (ram, 0x9b51c0, 8) | (ram, 0x9b51c0, 8), (ram, 0x9b51c0, 8) | inferred |
| 55 | 0x3324a8 | (ram, 0x9b5140, 4) = copy((const, 0x0, 4)) | (ram, 0x9b5140, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x3324ac | (ram, 0x9b50cc, 4) = copy((const, 0x0, 4)) | (ram, 0x9b50cc, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x3324b0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b50d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b50d0, 8), (const, 0x0, 8) | inferred |
| 58 | 0x3324b0 | if ((unique, 0x31600, 1)) goto (ram, 0x3324bc, 1) |  | (ram, 0x3324bc, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x3324b4 | (ram, 0x32dd10, 8)((ram, 0x9b50d0, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9b50d0, 8) | inferred |
| 60 | 0x3324b4 | (ram, 0x9b5050, 4) = indirect((ram, 0x9b5050, 4), (const, 0x39, 4)) | (ram, 0x9b5050, 4) | (ram, 0x9b5050, 4), (const, 0x39, 4) | inferred |
| 61 | 0x3324b4 | (ram, 0x9b5054, 4) = indirect((ram, 0x9b5054, 4), (const, 0x39, 4)) | (ram, 0x9b5054, 4) | (ram, 0x9b5054, 4), (const, 0x39, 4) | inferred |
| 62 | 0x3324b4 | (ram, 0x9b5058, 8) = indirect((ram, 0x9b5058, 8), (const, 0x39, 4)) | (ram, 0x9b5058, 8) | (ram, 0x9b5058, 8), (const, 0x39, 4) | inferred |
| 63 | 0x3324b4 | (ram, 0x9b50c8, 4) = indirect((ram, 0x9b50c8, 4), (const, 0x39, 4)) | (ram, 0x9b50c8, 4) | (ram, 0x9b50c8, 4), (const, 0x39, 4) | inferred |
| 64 | 0x3324b4 | (ram, 0x9b50cc, 4) = indirect((ram, 0x9b50cc, 4), (const, 0x39, 4)) | (ram, 0x9b50cc, 4) | (ram, 0x9b50cc, 4), (const, 0x39, 4) | inferred |
| 65 | 0x3324b4 | (ram, 0x9b50d0, 8) = indirect((ram, 0x9b50d0, 8), (const, 0x39, 4)) | (ram, 0x9b50d0, 8) | (ram, 0x9b50d0, 8), (const, 0x39, 4) | inferred |
| 66 | 0x3324b4 | (ram, 0x9b5140, 4) = indirect((ram, 0x9b5140, 4), (const, 0x39, 4)) | (ram, 0x9b5140, 4) | (ram, 0x9b5140, 4), (const, 0x39, 4) | inferred |
| 67 | 0x3324b4 | (ram, 0x9b5144, 4) = indirect((ram, 0x9b5144, 4), (const, 0x39, 4)) | (ram, 0x9b5144, 4) | (ram, 0x9b5144, 4), (const, 0x39, 4) | inferred |
| 68 | 0x3324b4 | (ram, 0x9b5148, 8) = indirect((ram, 0x9b5148, 8), (const, 0x39, 4)) | (ram, 0x9b5148, 8) | (ram, 0x9b5148, 8), (const, 0x39, 4) | inferred |
| 69 | 0x3324b4 | (ram, 0x9b51b8, 4) = indirect((ram, 0x9b51b8, 4), (const, 0x39, 4)) | (ram, 0x9b51b8, 4) | (ram, 0x9b51b8, 4), (const, 0x39, 4) | inferred |
| 70 | 0x3324b4 | (ram, 0x9b51bc, 4) = indirect((ram, 0x9b51bc, 4), (const, 0x39, 4)) | (ram, 0x9b51bc, 4) | (ram, 0x9b51bc, 4), (const, 0x39, 4) | inferred |
| 71 | 0x3324b4 | (ram, 0x9b51c0, 8) = indirect((ram, 0x9b51c0, 8), (const, 0x39, 4)) | (ram, 0x9b51c0, 8) | (ram, 0x9b51c0, 8), (const, 0x39, 4) | inferred |
| 72 | 0x3324b8 | (ram, 0x9b50d0, 8) = copy((const, 0x0, 8)) | (ram, 0x9b50d0, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x3324bc | (ram, 0x9b5050, 4) = phi((ram, 0x9b5050, 4), (ram, 0x9b5050, 4)) | (ram, 0x9b5050, 4) | (ram, 0x9b5050, 4), (ram, 0x9b5050, 4) | inferred |
| 74 | 0x3324bc | (ram, 0x9b5058, 8) = phi((ram, 0x9b5058, 8), (ram, 0x9b5058, 8)) | (ram, 0x9b5058, 8) | (ram, 0x9b5058, 8), (ram, 0x9b5058, 8) | inferred |
| 75 | 0x3324bc | (ram, 0x9b50cc, 4) = phi((ram, 0x9b50cc, 4), (ram, 0x9b50cc, 4)) | (ram, 0x9b50cc, 4) | (ram, 0x9b50cc, 4), (ram, 0x9b50cc, 4) | inferred |
| 76 | 0x3324bc | (ram, 0x9b50d0, 8) = phi((ram, 0x9b50d0, 8), (ram, 0x9b50d0, 8)) | (ram, 0x9b50d0, 8) | (ram, 0x9b50d0, 8), (ram, 0x9b50d0, 8) | inferred |
| 77 | 0x3324bc | (ram, 0x9b5140, 4) = phi((ram, 0x9b5140, 4), (ram, 0x9b5140, 4)) | (ram, 0x9b5140, 4) | (ram, 0x9b5140, 4), (ram, 0x9b5140, 4) | inferred |
| 78 | 0x3324bc | (ram, 0x9b5144, 4) = phi((ram, 0x9b5144, 4), (ram, 0x9b5144, 4)) | (ram, 0x9b5144, 4) | (ram, 0x9b5144, 4), (ram, 0x9b5144, 4) | inferred |
| 79 | 0x3324bc | (ram, 0x9b5148, 8) = phi((ram, 0x9b5148, 8), (ram, 0x9b5148, 8)) | (ram, 0x9b5148, 8) | (ram, 0x9b5148, 8), (ram, 0x9b5148, 8) | inferred |
| 80 | 0x3324bc | (ram, 0x9b51b8, 4) = phi((ram, 0x9b51b8, 4), (ram, 0x9b51b8, 4)) | (ram, 0x9b51b8, 4) | (ram, 0x9b51b8, 4), (ram, 0x9b51b8, 4) | inferred |
| 81 | 0x3324bc | (ram, 0x9b51bc, 4) = phi((ram, 0x9b51bc, 4), (ram, 0x9b51bc, 4)) | (ram, 0x9b51bc, 4) | (ram, 0x9b51bc, 4), (ram, 0x9b51bc, 4) | inferred |
| 82 | 0x3324bc | (ram, 0x9b51c0, 8) = phi((ram, 0x9b51c0, 8), (ram, 0x9b51c0, 8)) | (ram, 0x9b51c0, 8) | (ram, 0x9b51c0, 8), (ram, 0x9b51c0, 8) | inferred |
| 83 | 0x3324c0 | (ram, 0x9b50c8, 4) = copy((const, 0x0, 4)) | (ram, 0x9b50c8, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x3324c4 | (ram, 0x9b5054, 4) = copy((const, 0x0, 4)) | (ram, 0x9b5054, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x3324c8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b5058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b5058, 8), (const, 0x0, 8) | inferred |
| 86 | 0x3324c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3324d4, 1) |  | (ram, 0x3324d4, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x3324cc | (ram, 0x32dd10, 8)((ram, 0x9b5058, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9b5058, 8) | inferred |
| 88 | 0x3324cc | (ram, 0x9b5050, 4) = indirect((ram, 0x9b5050, 4), (const, 0x48, 4)) | (ram, 0x9b5050, 4) | (ram, 0x9b5050, 4), (const, 0x48, 4) | inferred |
| 89 | 0x3324cc | (ram, 0x9b5054, 4) = indirect((ram, 0x9b5054, 4), (const, 0x48, 4)) | (ram, 0x9b5054, 4) | (ram, 0x9b5054, 4), (const, 0x48, 4) | inferred |
| 90 | 0x3324cc | (ram, 0x9b5058, 8) = indirect((ram, 0x9b5058, 8), (const, 0x48, 4)) | (ram, 0x9b5058, 8) | (ram, 0x9b5058, 8), (const, 0x48, 4) | inferred |
| 91 | 0x3324cc | (ram, 0x9b50c8, 4) = indirect((ram, 0x9b50c8, 4), (const, 0x48, 4)) | (ram, 0x9b50c8, 4) | (ram, 0x9b50c8, 4), (const, 0x48, 4) | inferred |
| 92 | 0x3324cc | (ram, 0x9b50cc, 4) = indirect((ram, 0x9b50cc, 4), (const, 0x48, 4)) | (ram, 0x9b50cc, 4) | (ram, 0x9b50cc, 4), (const, 0x48, 4) | inferred |
| 93 | 0x3324cc | (ram, 0x9b50d0, 8) = indirect((ram, 0x9b50d0, 8), (const, 0x48, 4)) | (ram, 0x9b50d0, 8) | (ram, 0x9b50d0, 8), (const, 0x48, 4) | inferred |
| 94 | 0x3324cc | (ram, 0x9b5140, 4) = indirect((ram, 0x9b5140, 4), (const, 0x48, 4)) | (ram, 0x9b5140, 4) | (ram, 0x9b5140, 4), (const, 0x48, 4) | inferred |
| 95 | 0x3324cc | (ram, 0x9b5144, 4) = indirect((ram, 0x9b5144, 4), (const, 0x48, 4)) | (ram, 0x9b5144, 4) | (ram, 0x9b5144, 4), (const, 0x48, 4) | inferred |
| 96 | 0x3324cc | (ram, 0x9b5148, 8) = indirect((ram, 0x9b5148, 8), (const, 0x48, 4)) | (ram, 0x9b5148, 8) | (ram, 0x9b5148, 8), (const, 0x48, 4) | inferred |
| 97 | 0x3324cc | (ram, 0x9b51b8, 4) = indirect((ram, 0x9b51b8, 4), (const, 0x48, 4)) | (ram, 0x9b51b8, 4) | (ram, 0x9b51b8, 4), (const, 0x48, 4) | inferred |
| 98 | 0x3324cc | (ram, 0x9b51bc, 4) = indirect((ram, 0x9b51bc, 4), (const, 0x48, 4)) | (ram, 0x9b51bc, 4) | (ram, 0x9b51bc, 4), (const, 0x48, 4) | inferred |
| 99 | 0x3324cc | (ram, 0x9b51c0, 8) = indirect((ram, 0x9b51c0, 8), (const, 0x48, 4)) | (ram, 0x9b51c0, 8) | (ram, 0x9b51c0, 8), (const, 0x48, 4) | inferred |
| 100 | 0x3324d0 | (ram, 0x9b5058, 8) = copy((const, 0x0, 8)) | (ram, 0x9b5058, 8) | (const, 0x0, 8) | inferred |
| 101 | 0x3324d4 | (ram, 0x9b5054, 4) = phi((ram, 0x9b5054, 4), (ram, 0x9b5054, 4)) | (ram, 0x9b5054, 4) | (ram, 0x9b5054, 4), (ram, 0x9b5054, 4) | inferred |
| 102 | 0x3324d4 | (ram, 0x9b5058, 8) = phi((ram, 0x9b5058, 8), (ram, 0x9b5058, 8)) | (ram, 0x9b5058, 8) | (ram, 0x9b5058, 8), (ram, 0x9b5058, 8) | inferred |
| 103 | 0x3324d4 | (ram, 0x9b50c8, 4) = phi((ram, 0x9b50c8, 4), (ram, 0x9b50c8, 4)) | (ram, 0x9b50c8, 4) | (ram, 0x9b50c8, 4), (ram, 0x9b50c8, 4) | inferred |
| 104 | 0x3324d4 | (ram, 0x9b50cc, 4) = phi((ram, 0x9b50cc, 4), (ram, 0x9b50cc, 4)) | (ram, 0x9b50cc, 4) | (ram, 0x9b50cc, 4), (ram, 0x9b50cc, 4) | inferred |
| 105 | 0x3324d4 | (ram, 0x9b50d0, 8) = phi((ram, 0x9b50d0, 8), (ram, 0x9b50d0, 8)) | (ram, 0x9b50d0, 8) | (ram, 0x9b50d0, 8), (ram, 0x9b50d0, 8) | inferred |
| 106 | 0x3324d4 | (ram, 0x9b5140, 4) = phi((ram, 0x9b5140, 4), (ram, 0x9b5140, 4)) | (ram, 0x9b5140, 4) | (ram, 0x9b5140, 4), (ram, 0x9b5140, 4) | inferred |
| 107 | 0x3324d4 | (ram, 0x9b5144, 4) = phi((ram, 0x9b5144, 4), (ram, 0x9b5144, 4)) | (ram, 0x9b5144, 4) | (ram, 0x9b5144, 4), (ram, 0x9b5144, 4) | inferred |
| 108 | 0x3324d4 | (ram, 0x9b5148, 8) = phi((ram, 0x9b5148, 8), (ram, 0x9b5148, 8)) | (ram, 0x9b5148, 8) | (ram, 0x9b5148, 8), (ram, 0x9b5148, 8) | inferred |
| 109 | 0x3324d4 | (ram, 0x9b51b8, 4) = phi((ram, 0x9b51b8, 4), (ram, 0x9b51b8, 4)) | (ram, 0x9b51b8, 4) | (ram, 0x9b51b8, 4), (ram, 0x9b51b8, 4) | inferred |
| 110 | 0x3324d4 | (ram, 0x9b51bc, 4) = phi((ram, 0x9b51bc, 4), (ram, 0x9b51bc, 4)) | (ram, 0x9b51bc, 4) | (ram, 0x9b51bc, 4), (ram, 0x9b51bc, 4) | inferred |
| 111 | 0x3324d4 | (ram, 0x9b51c0, 8) = phi((ram, 0x9b51c0, 8), (ram, 0x9b51c0, 8)) | (ram, 0x9b51c0, 8) | (ram, 0x9b51c0, 8), (ram, 0x9b51c0, 8) | inferred |
| 112 | 0x3324d8 | (ram, 0x9b5050, 4) = copy((const, 0x0, 4)) | (ram, 0x9b5050, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x3324e0 | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x3324e0 | (ram, 0x9b5050, 4) = copy((ram, 0x9b5050, 4)) | (ram, 0x9b5050, 4) | (ram, 0x9b5050, 4) | inferred |
| 115 | 0x3324e0 | (ram, 0x9b5054, 4) = copy((ram, 0x9b5054, 4)) | (ram, 0x9b5054, 4) | (ram, 0x9b5054, 4) | inferred |
| 116 | 0x3324e0 | (ram, 0x9b5058, 8) = copy((ram, 0x9b5058, 8)) | (ram, 0x9b5058, 8) | (ram, 0x9b5058, 8) | inferred |
| 117 | 0x3324e0 | (ram, 0x9b50c8, 4) = copy((ram, 0x9b50c8, 4)) | (ram, 0x9b50c8, 4) | (ram, 0x9b50c8, 4) | inferred |
| 118 | 0x3324e0 | (ram, 0x9b50cc, 4) = copy((ram, 0x9b50cc, 4)) | (ram, 0x9b50cc, 4) | (ram, 0x9b50cc, 4) | inferred |
| 119 | 0x3324e0 | (ram, 0x9b50d0, 8) = copy((ram, 0x9b50d0, 8)) | (ram, 0x9b50d0, 8) | (ram, 0x9b50d0, 8) | inferred |
| 120 | 0x3324e0 | (ram, 0x9b5140, 4) = copy((ram, 0x9b5140, 4)) | (ram, 0x9b5140, 4) | (ram, 0x9b5140, 4) | inferred |
| 121 | 0x3324e0 | (ram, 0x9b5144, 4) = copy((ram, 0x9b5144, 4)) | (ram, 0x9b5144, 4) | (ram, 0x9b5144, 4) | inferred |
| 122 | 0x3324e0 | (ram, 0x9b5148, 8) = copy((ram, 0x9b5148, 8)) | (ram, 0x9b5148, 8) | (ram, 0x9b5148, 8) | inferred |
| 123 | 0x3324e0 | (ram, 0x9b51b8, 4) = copy((ram, 0x9b51b8, 4)) | (ram, 0x9b51b8, 4) | (ram, 0x9b51b8, 4) | inferred |
| 124 | 0x3324e0 | (ram, 0x9b51bc, 4) = copy((ram, 0x9b51bc, 4)) | (ram, 0x9b51bc, 4) | (ram, 0x9b51bc, 4) | inferred |
| 125 | 0x3324e0 | (ram, 0x9b51c0, 8) = copy((ram, 0x9b51c0, 8)) | (ram, 0x9b51c0, 8) | (ram, 0x9b51c0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x332464\n0x332480"]
    BB1["Block 1\n0x332484\n0x332488"]
    BB2["Block 2\n0x33248c\n0x332498"]
    BB3["Block 3\n0x33249c\n0x3324a0"]
    BB4["Block 4\n0x3324a4\n0x3324b0"]
    BB5["Block 5\n0x3324b4\n0x3324b8"]
    BB6["Block 6\n0x3324bc\n0x3324c8"]
    BB7["Block 7\n0x3324cc\n0x3324d0"]
    BB8["Block 8\n0x3324d4\n0x3324e0"]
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
| 0 | 0x332464 | 0x332480 | 0 | 2 |
| 1 | 0x332484 | 0x332488 | 1 | 1 |
| 2 | 0x33248c | 0x332498 | 2 | 2 |
| 3 | 0x33249c | 0x3324a0 | 1 | 1 |
| 4 | 0x3324a4 | 0x3324b0 | 2 | 2 |
| 5 | 0x3324b4 | 0x3324b8 | 1 | 1 |
| 6 | 0x3324bc | 0x3324c8 | 2 | 2 |
| 7 | 0x3324cc | 0x3324d0 | 1 | 1 |
| 8 | 0x3324d4 | 0x3324e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x332464\n0x332483"]
    BB1["Block 1\n0x332484\n0x33248b"]
    BB2["Block 2\n0x33248c\n0x33249b"]
    BB3["Block 3\n0x33249c\n0x3324a3"]
    BB4["Block 4\n0x3324a4\n0x3324b3"]
    BB5["Block 5\n0x3324b4\n0x3324bb"]
    BB6["Block 6\n0x3324bc\n0x3324cb"]
    BB7["Block 7\n0x3324cc\n0x3324d3"]
    BB8["Block 8\n0x3324d4\n0x3324e3"]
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
| 0 | 0x332464 | 0x332483 | 8 |
| 1 | 0x332484 | 0x33248b | 2 |
| 2 | 0x33248c | 0x33249b | 4 |
| 3 | 0x33249c | 0x3324a3 | 2 |
| 4 | 0x3324a4 | 0x3324b3 | 4 |
| 5 | 0x3324b4 | 0x3324bb | 2 |
| 6 | 0x3324bc | 0x3324cb | 4 |
| 7 | 0x3324cc | 0x3324d3 | 2 |
| 8 | 0x3324d4 | 0x3324e3 | 4 |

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
    __cxx_global_array_dtor["__cxx_global_array_dtor"]
    free_callee["free"]
    __cxx_global_array_dtor -->|"call"| free_callee
    free_callee["free"]
    __cxx_global_array_dtor -->|"call"| free_callee
    free_callee["free"]
    __cxx_global_array_dtor -->|"call"| free_callee
    free_callee["free"]
    __cxx_global_array_dtor -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x332484` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x33249c` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3324b4` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3324cc` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866768` | — | — | INDIRECTION | No | Yes |
| `0x8a2dc0` | — | — | DATA | No | Yes |
| `0x3325f8` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor | — | WRITE | Yes | Yes |
