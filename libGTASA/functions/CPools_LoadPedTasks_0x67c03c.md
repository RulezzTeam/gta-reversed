# Function: `LoadPedTasks`

> **Qualified Name:** `CPools::LoadPedTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67c03c` |
| **Signature** | `bool LoadPedTasks(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x67c03c` .. `0x67c0ef` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:2005
DWARF DIE: ceeac6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67c03c
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: bool LoadPedTasks(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x321950 | CTaskSequences
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: Load @ 0x6778b0 | CPedIntelligence
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:2005
   DWARF DIE: ceeac6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPools::LoadPedTasks(void)

{
  bool bVar1;
  CPed *pCVar2;
  int iVar3;
  int local_2c;
  int local_28;
  undefined1[4] auStack_24 [4];
  
                    /* Unresolved local var: int NumOfPedsLoaded@[???]
                       Unresolved local var: int NumOfPedToLoad@[???]
                       Unresolved local var: int32 IndexNo@[???]
                       Unresolved local var: CPed * pNewPed@[???] */
  CTaskSequences::Load();
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_2c,4);
  if (0 < local_2c) {
    iVar3 = 0;
    do {
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
      if ((-1 < local_28) && (pCVar2 = GetPed(local_28), pCVar2->CharCreatedBy == '\x02')) {
        loadingPed = pCVar2;
        CPedIntelligence::Load(pCVar2->m_pPedIntelligence);
        loadingPed = (CPed *)0x0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_2c);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67c04c` | **CALL** | `` | `(ram, 0x321950, 8)` | Direct function call |
| 1 | `0x67c04c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x67c04c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x67c04c` | **INDIRECT** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x67c04c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x67c04c` | **COPY** | `(unique, 0x1000007a, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 6 | `0x67c05c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x67c05c` | **CBRANCH** | `` | `(ram, 0x67c074, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x67c060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x67c068` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x67c06c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 11 | `0x67c06c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67c06c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67c06c` | **INDIRECT** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67c06c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x67c074` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x67c074` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x67c074` | **MULTIEQUAL** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (ram, 0xd885f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x67c074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x67c07c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 20 | `0x67c07c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67c07c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67c07c` | **INDIRECT** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67c07c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000083, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x67c07c` | **COPY** | `(unique, 0x10000083, 1)` | `(unique, 0x1000007a, 1)` | Direct copy/assignment of a value |
| 25 | `0x67c088` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffd4, 4)` | Signed integer less-than (<) |
| 26 | `0x67c088` | **CBRANCH** | `` | `(ram, 0x67c0dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x67c094` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x67c098` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x67c098` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x67c098` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x67c098` | **MULTIEQUAL** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (ram, 0xd885f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x67c098` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x67c098` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x67c0a0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 35 | `0x67c0a0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67c0a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67c0a0` | **INDIRECT** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67c0a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67c0a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (stack, 0xffffffffffffffd8, 4)` | Signed integer less-than (<) |
| 40 | `0x67c0a8` | **CBRANCH** | `` | `(ram, 0x67c0cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x67c0ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 42 | `0x67c0ac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x67c0ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x67c0ac` | **INDIRECT** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x67c0ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x67c0b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x67c0b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x67c0b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 49 | `0x67c0b8` | **CBRANCH** | `` | `(ram, 0x67c0cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x67c0c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x67c0c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x67c0c4` | **CALL** | `` | `(ram, 0x6778b0, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x67c0c4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x67c0c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x67c0c4` | **INDIRECT** | `(ram, 0xd885f8, 8)` | `(unique, 0x1000007b, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x67c0c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x67c0c4` | **COPY** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 58 | `0x67c0c8` | **COPY** | `(ram, 0xd885f8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x67c0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x67c0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x67c0cc` | **MULTIEQUAL** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (ram, 0xd885f8, 8), (ram, 0xd885f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x67c0cc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x67c0d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x67c0d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (stack, 0xffffffffffffffd4, 4)` | Signed integer less-than (<) |
| 65 | `0x67c0d8` | **CBRANCH** | `` | `(ram, 0x67c098, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 66 | `0x67c0dc` | **MULTIEQUAL** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (ram, 0xd885f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x67c0dc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x67c0ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 69 | `0x67c0ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 70 | `0x67c0ec` | **COPY** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8)` | Direct copy/assignment of a value |
| 71 | `0x67c0ec` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 404 | 404 | 0 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 404 | 413 | 9 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 405 | 413 | 8 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 406 | 413 | 7 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 70 | 412 | 342 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 407 | 412 | 5 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 407 | 410 | 3 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 408 | 410 | 2 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 409 | 410 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 140 | 412 | 272 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 127 | 397 | 270 |
| iVar3 | (register, 0x4098, 4) | ? | — | 127 | 397 | 270 |
| iVar3 | (register, 0x4098, 4) | ? | — | 396 | 397 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 414 | 414 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 414 | 423 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 415 | 423 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 416 | 423 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 416 | 422 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 417 | 422 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 92 | 420 | 328 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 418 | 420 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 419 | 420 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 420 | 422 | 2 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 96 | 496 | 400 |
| bVar1 | (unique, 0x1000007a, 1) | ? | — | 495 | 497 | 2 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x67c074 | INDIRECT@0x67c07c |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x67c098 | INDIRECT@0x67c0a0 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x67c0cc | MULTIEQUAL@0x67c098, INT_SLESS@0x67c0d8 |
| iVar3 | (register, 0x4098, 4) | 0x67c098 | INT_ADD@0x67c0d0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x67c074 | INDIRECT@0x67c07c |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x67c098 | INDIRECT@0x67c0a0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x67c0cc | MULTIEQUAL@0x67c098 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 61

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67c03c | — |
| block_1 | BlockNode | B1 | 0x67c060 | — |
| block_2 | BlockNode | B2 | 0x67c074 | — |
| block_3 | BlockNode | B3 | 0x67c08c | — |
| block_4 | BlockNode | B4 | 0x67c098 | — |
| block_5 | BlockNode | B5 | 0x67c0ac | — |
| block_6 | BlockNode | B6 | 0x67c0bc | — |
| block_7 | BlockNode | B7 | 0x67c0cc | — |
| block_8 | BlockNode | B8 | 0x67c0dc | — |
| stmt_0 | StmtNode | call | 0x67c04c | 0 |
| expr_1 | ExprNode | None (ram, 0x321950, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67c04c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x67c04c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x67c04c | 3 |
| expr_7 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x67c04c | 4 |
| expr_9 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x15, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x67c04c | 5 |
| expr_11 | ExprNode | (unique, 0x1000007a, 1) (ram, 0xd88608, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x67c05c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x67c05c | 7 |
| expr_15 | ExprNode | None (ram, 0x67c074, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x67c060 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x67c068 | 9 |
| expr_19 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | call | 0x67c06c | 10 |
| expr_21 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67c06c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x67c06c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67c06c | 13 |
| expr_27 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x67c06c | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x67c074 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x67c074 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x67c074 | 17 |
| expr_35 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x67c074 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_38 | StmtNode | call | 0x67c07c | 19 |
| expr_39 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x67c07c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67c07c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x67c07c | 22 |
| expr_45 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x67c07c | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000083, 1), (const, 0x38, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x67c07c | 24 |
| expr_49 | ExprNode | (unique, 0x10000083, 1) (unique, 0x1000007a, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x67c088 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x67c088 | 26 |
| expr_53 | ExprNode | None (ram, 0x67c0dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x67c094 | 27 |
| expr_55 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67c098 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x67c098 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x67c098 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x67c098 | 31 |
| expr_63 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x67c098 | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x67c098 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x67c0a0 | 34 |
| expr_69 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67c0a0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x56, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67c0a0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67c0a0 | 37 |
| expr_75 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67c0a0 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x56, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x67c0a8 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x67c0a8 | 40 |
| expr_81 | ExprNode | None (ram, 0x67c0cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | call | 0x67c0ac | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67c0ac | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x60, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x67c0ac | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x60, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x67c0ac | 44 |
| expr_89 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (const, 0x60, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x67c0ac | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | load | 0x67c0b0 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x67c0b0 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x67c0b4 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x67c0b8 | 49 |
| expr_99 | ExprNode | None (ram, 0x67c0cc, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x67c0c0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x67c0c0 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_104 | StmtNode | call | 0x67c0c4 | 52 |
| expr_105 | ExprNode | None (ram, 0x6778b0, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x67c0c4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x75, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x67c0c4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x75, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x67c0c4 | 55 |
| expr_111 | ExprNode | (ram, 0xd885f8, 8) (unique, 0x1000007b, 8), (const, 0x75, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67c0c4 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x75, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x67c0c4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x67c0c8 | 58 |
| expr_117 | ExprNode | (ram, 0xd885f8, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x67c0cc | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x67c0cc | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x67c0cc | 61 |
| expr_123 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x67c0cc | 62 |
| expr_125 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x67c0d0 | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67c0d8 | 64 |
| expr_129 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x67c0d8 | 65 |
| expr_131 | ExprNode | None (ram, 0x67c098, 1), (unique, 0x2400, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x67c0dc | 66 |
| expr_133 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x67c0dc | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_136 | StmtNode | return | 0x67c0ec | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x67c0ec | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x67c0ec | 70 |
| expr_141 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x67c0ec | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67c04c | (ram, 0x321950, 8)() |  | (ram, 0x321950, 8) | inferred |
| 1 | 0x67c04c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x15, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x15, 4) | inferred |
| 2 | 0x67c04c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x15, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x15, 4) | inferred |
| 3 | 0x67c04c | (ram, 0xd885f8, 8) = indirect((ram, 0xd885f8, 8), (const, 0x15, 4)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (const, 0x15, 4) | inferred |
| 4 | 0x67c04c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x15, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x15, 4) | inferred |
| 5 | 0x67c04c | (unique, 0x1000007a, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000007a, 1) | (ram, 0xd88608, 1) | inferred |
| 6 | 0x67c05c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 7 | 0x67c05c | if ((unique, 0x31500, 1)) goto (ram, 0x67c074, 1) |  | (ram, 0x67c074, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x67c060 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 9 | 0x67c068 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x67c06c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 11 | 0x67c06c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x2b, 4) | inferred |
| 12 | 0x67c06c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | inferred |
| 13 | 0x67c06c | (ram, 0xd885f8, 8) = indirect((ram, 0xd885f8, 8), (const, 0x2b, 4)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (const, 0x2b, 4) | inferred |
| 14 | 0x67c06c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 15 | 0x67c074 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 16 | 0x67c074 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 17 | 0x67c074 | (ram, 0xd885f8, 8) = phi((ram, 0xd885f8, 8), (ram, 0xd885f8, 8)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | inferred |
| 18 | 0x67c074 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 19 | 0x67c07c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 20 | 0x67c07c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x38, 4) | inferred |
| 21 | 0x67c07c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x38, 4) | inferred |
| 22 | 0x67c07c | (ram, 0xd885f8, 8) = indirect((ram, 0xd885f8, 8), (const, 0x38, 4)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (const, 0x38, 4) | inferred |
| 23 | 0x67c07c | (ram, 0xd88608, 1) = indirect((unique, 0x10000083, 1), (const, 0x38, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000083, 1), (const, 0x38, 4) | inferred |
| 24 | 0x67c07c | (unique, 0x10000083, 1) = copy((unique, 0x1000007a, 1)) | (unique, 0x10000083, 1) | (unique, 0x1000007a, 1) | inferred |
| 25 | 0x67c088 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xffffffffffffffd4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 26 | 0x67c088 | if ((unique, 0x2400, 1)) goto (ram, 0x67c0dc, 1) |  | (ram, 0x67c0dc, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x67c094 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x67c098 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 29 | 0x67c098 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 30 | 0x67c098 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 31 | 0x67c098 | (ram, 0xd885f8, 8) = phi((ram, 0xd885f8, 8), (ram, 0xd885f8, 8)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | inferred |
| 32 | 0x67c098 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 33 | 0x67c098 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 34 | 0x67c0a0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 35 | 0x67c0a0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x56, 4) | inferred |
| 36 | 0x67c0a0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x56, 4) | inferred |
| 37 | 0x67c0a0 | (ram, 0xd885f8, 8) = indirect((ram, 0xd885f8, 8), (const, 0x56, 4)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (const, 0x56, 4) | inferred |
| 38 | 0x67c0a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x56, 4) | inferred |
| 39 | 0x67c0a8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 40 | 0x67c0a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x67c0cc, 1) |  | (ram, 0x67c0cc, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x67c0ac | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffd8, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 42 | 0x67c0ac | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x60, 4) | inferred |
| 43 | 0x67c0ac | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x60, 4) | inferred |
| 44 | 0x67c0ac | (ram, 0xd885f8, 8) = indirect((ram, 0xd885f8, 8), (const, 0x60, 4)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (const, 0x60, 4) | inferred |
| 45 | 0x67c0ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 46 | 0x67c0b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x67c0b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 48 | 0x67c0b4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 49 | 0x67c0b8 | if ((register, 0x108, 1)) goto (ram, 0x67c0cc, 1) |  | (ram, 0x67c0cc, 1), (register, 0x108, 1) | inferred |
| 50 | 0x67c0c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x67c0c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 52 | 0x67c0c4 | (ram, 0x6778b0, 8)((register, 0x4000, 8)) |  | (ram, 0x6778b0, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x67c0c4 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x75, 4) | inferred |
| 54 | 0x67c0c4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x75, 4) | inferred |
| 55 | 0x67c0c4 | (ram, 0xd885f8, 8) = indirect((unique, 0x1000007b, 8), (const, 0x75, 4)) | (ram, 0xd885f8, 8) | (unique, 0x1000007b, 8), (const, 0x75, 4) | inferred |
| 56 | 0x67c0c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x75, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x75, 4) | inferred |
| 57 | 0x67c0c4 | (unique, 0x1000007b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x67c0c8 | (ram, 0xd885f8, 8) = copy((const, 0x0, 8)) | (ram, 0xd885f8, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x67c0cc | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (st... | inferred |
| 60 | 0x67c0cc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 61 | 0x67c0cc | (ram, 0xd885f8, 8) = phi((ram, 0xd885f8, 8), (ram, 0xd885f8, 8), (ram, 0xd885f8, 8)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | inferred |
| 62 | 0x67c0cc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 63 | 0x67c0d0 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 64 | 0x67c0d8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (stack, 0xffffffffffffffd4, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 65 | 0x67c0d8 | if ((unique, 0x2400, 1)) goto (ram, 0x67c098, 1) |  | (ram, 0x67c098, 1), (unique, 0x2400, 1) | inferred |
| 66 | 0x67c0dc | (ram, 0xd885f8, 8) = phi((ram, 0xd885f8, 8), (ram, 0xd885f8, 8)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | inferred |
| 67 | 0x67c0dc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 68 | 0x67c0ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 69 | 0x67c0ec | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 70 | 0x67c0ec | (ram, 0xd885f8, 8) = copy((ram, 0xd885f8, 8)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8) | inferred |
| 71 | 0x67c0ec | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x67c03c\n0x67c05c"]
    BB1["Block 1\n0x67c060\n0x67c070"]
    BB2["Block 2\n0x67c074\n0x67c088"]
    BB3["Block 3\n0x67c08c\n0x67c094"]
    BB4["Block 4\n0x67c098\n0x67c0a8"]
    BB5["Block 5\n0x67c0ac\n0x67c0b8"]
    BB6["Block 6\n0x67c0bc\n0x67c0c8"]
    BB7["Block 7\n0x67c0cc\n0x67c0d8"]
    BB8["Block 8\n0x67c0dc\n0x67c0ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67c03c | 0x67c05c | 0 | 2 |
| 1 | 0x67c060 | 0x67c070 | 1 | 1 |
| 2 | 0x67c074 | 0x67c088 | 2 | 2 |
| 3 | 0x67c08c | 0x67c094 | 1 | 1 |
| 4 | 0x67c098 | 0x67c0a8 | 2 | 2 |
| 5 | 0x67c0ac | 0x67c0b8 | 1 | 2 |
| 6 | 0x67c0bc | 0x67c0c8 | 1 | 1 |
| 7 | 0x67c0cc | 0x67c0d8 | 3 | 2 |
| 8 | 0x67c0dc | 0x67c0ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x67c03c\n0x67c05f"]
    BB1["Block 1\n0x67c060\n0x67c073"]
    BB2["Block 2\n0x67c074\n0x67c08b"]
    BB3["Block 3\n0x67c08c\n0x67c097"]
    BB4["Block 4\n0x67c098\n0x67c0ab"]
    BB5["Block 5\n0x67c0ac\n0x67c0bb"]
    BB6["Block 6\n0x67c0bc\n0x67c0cb"]
    BB7["Block 7\n0x67c0cc\n0x67c0db"]
    BB8["Block 8\n0x67c0dc\n0x67c0ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67c03c | 0x67c05f | 9 |
| 1 | 0x67c060 | 0x67c073 | 5 |
| 2 | 0x67c074 | 0x67c08b | 6 |
| 3 | 0x67c08c | 0x67c097 | 3 |
| 4 | 0x67c098 | 0x67c0ab | 5 |
| 5 | 0x67c0ac | 0x67c0bb | 4 |
| 6 | 0x67c0bc | 0x67c0cb | 4 |
| 7 | 0x67c0cc | 0x67c0db | 4 |
| 8 | 0x67c0dc | 0x67c0ef | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321950, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31f840, 8) |
| call_arg | callee: (ram, 0x6778b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadPedTasks["LoadPedTasks"]
    Load_caller["Load"]
    Load_caller --> LoadPedTasks
    Load_callee["Load"]
    LoadPedTasks -->|"call"| Load_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadPedTasks -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadPedTasks -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadPedTasks -->|"call"| _LoadDataFromWorkBuffer_callee
    GetPed_callee["GetPed"]
    LoadPedTasks -->|"call"| GetPed_callee
    Load_callee["Load"]
    LoadPedTasks -->|"call"| Load_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CPools` | `0x67bd48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `CTaskSequences` | `0x321950` | `0x67c04c` | No | Yes | Load |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c06c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c07c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c0a0` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x67c0ac` | No | Yes | GetPed |
| `Load` | `CPedIntelligence` | `0x6778b0` | `0x67c0c4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c0d8` | — | — | INDIRECTION | No | Yes |
| `0x8df610` | — | — | DATA | No | Yes |
| `0x67bd80` | CPools::Load | CPools | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPools`

```mermaid
classDiagram
    class CPools {
        undefined ?
        GetPedRef()
        MakeSureSlotInObjectPoolIsEmpty()
        ShutDown()
        GetPed()
        GetVehicle()
    }
    note "No inheritance relations found"
```

