# Function: `AttachToBone`

> **Qualified Name:** `FxSystem_c::AttachToBone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f35c` |
| **Signature** | `void AttachToBone(FxSystem_c * this, CEntity * pEntity, int32 boneTag)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x53f35c` .. `0x53f3bf` |

## Function Metadata

**Comment:**

fxSystem.cpp:535
DWARF DIE: 78d02f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AttachToBone(FxSystem_c * this, CEntity * pEntity, int32 boneTag)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53f35c
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void AttachToBone(FxSystem_c * this, CEntity * pEntity, int32 boneTag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: TestMatrix @ 0x3205f0 | (global)
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* fxSystem.cpp:535
   DWARF DIE: 78d02f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AttachToBone(FxSystem_c * this, CEntity * pEntity, int32 boneTag)
    */

void __thiscall FxSystem_c::AttachToBone(FxSystem_c *this,CEntity *pEntity,int32 boneTag)

{
  RwInt32 RVar1;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar2;
  
                    /* Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 bone@[???]
                       Unresolved local var: CPed * pPed@[???] */
  hierarchy = GetAnimHierarchyFromSkinClump((RpClump *)pEntity->m_pRwObject);
  RVar1 = RpHAnimIDGetIndex(hierarchy,boneTag);
  pRVar2 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  this->m_parentMat = pRVar2 + RVar1;
  TestMatrix(pRVar2 + RVar1);
  this->m_pEntity = pEntity;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f370` | **LOAD** | `(unique, 0x10000044, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x53f370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53f370` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 3 | `0x53f380` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4040, 8)` | Direct function call |
| 4 | `0x53f38c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 5 | `0x53f398` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x53f39c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x53f3a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x53f3a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 9 | `0x53f3a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53f3a8` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x24100, 8)` | Direct function call |
| 11 | `0x53f3ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 12 | `0x53f3ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53f3bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | ? | — | 40 | 158 | 118 |
| hierarchy | (register, 0x4000, 8) | ? | — | 32 | 40 | 8 |
| boneTag | (register, 0x4010, 4) | ? | — | 36 | 36 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 55 | 157 | 102 |
| this | (register, 0x4000, 8) | ? | — | 159 | 160 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 36 | 41 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boneTag | typedef int32 sdword | 1 |
| pEntity | CEntity * | 1 |
| this | FxSystem_c * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53f35c | — |
| stmt_0 | StmtNode | load | 0x53f370 | 0 |
| expr_1 | ExprNode | (unique, 0x10000044, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53f370 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53f370 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000044, 8) | — | — |
| stmt_6 | StmtNode | call | 0x53f380 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | call | 0x53f38c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | call | 0x53f398 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53f39c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x53f3a0 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_16 | StmtNode | store | 0x53f3a4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53f3a4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | call | 0x53f3a8 | 10 |
| expr_21 | ExprNode | None (ram, 0x3205f0, 8), (unique, 0x24100, 8) | — | — |
| stmt_22 | StmtNode | store | 0x53f3ac | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53f3ac | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | return | 0x53f3bc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53f370 | (unique, 0x10000044, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000044, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x53f370 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 2 | 0x53f370 | (register, 0x4040, 8) = cast((unique, 0x10000044, 8)) | (register, 0x4040, 8) | (unique, 0x10000044, 8) | inferred |
| 3 | 0x53f380 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4040, 8) | inferred |
| 4 | 0x53f38c | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 5 | 0x53f398 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x53f39c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x53f3a0 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 8 | 0x53f3a4 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 9 | 0x53f3a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x53f3a8 | (ram, 0x3205f0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3205f0, 8), (unique, 0x24100, 8) | inferred |
| 11 | 0x53f3ac | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 12 | 0x53f3ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x53f3bc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53f35c\n0x53f3bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f35c | 0x53f3bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53f35c\n0x53f3bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53f35c | 0x53f3bf | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | boneTag | typedef int32 sdword |
| parameter | pEntity | CEntity * |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AttachToBone["AttachToBone"]
    AttachToBone_caller["AttachToBone"]
    AttachToBone_caller --> AttachToBone
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    AttachToBone -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    AttachToBone -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    AttachToBone -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    TestMatrix_callee["TestMatrix"]
    AttachToBone -->|"call"| TestMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AttachToBone` | `FxSystem_c` | `0x331570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x53f380` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x53f38c` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x53f398` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `TestMatrix` | `—` | `0x3205f0` | `0x53f3a8` | No | Yes | TestMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949b68` | — | — | DATA | No | Yes |
| `0x33157c` | FxSystem_c::AttachToBone | FxSystem_c | COMPUTED_CALL | Yes | Yes |
| `0x873e48` | — | — | INDIRECTION | No | Yes |
| `0x8bdf30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FxSystem_c::AttachToBone | FxSystem_c | WRITE | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

