# Function: `GetDrinkAnim`

> **Qualified Name:** `CTaskComplexGangLeader::GetDrinkAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7298b8` |
| **Signature** | `AnimationId GetDrinkAnim(CPed * pPed)` |
| **Return Type** | `AnimationId` |
| **Namespace** | `CTaskComplexGangLeader` |
| **Class** | `CTaskComplexGangLeader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7298b8` .. `0x7298db` |

## Function Metadata

**Comment:**

TaskGangs.cpp:605
DWARF DIE: f9793d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7298b8
 * Qualified namespace: CTaskComplexGangLeader
 * Class / struct (namespace): CTaskComplexGangLeader
 * Signature: AnimationId GetDrinkAnim(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:605
   DWARF DIE: f9793d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

AnimationId CTaskComplexGangLeader::GetDrinkAnim(CPed *pPed)

{
  short sVar1;
  
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar1 = (pPed->super_CPhysical).super_CEntity.m_nModelIndex;
  if ((sVar1 != 0x67) && (sVar1 != 0x69)) {
    return ANIM_GANG_DRINK;
  }
  return ANIM_GANG_DRINK_FAT;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7298b8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7298b8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7298b8` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7298b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000019, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7298c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x67, 2)` | Integer inequality comparison (!=) |
| 5 | `0x7298c4` | **CBRANCH** | `` | `(ram, 0x7298d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7298c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x69, 2)` | Integer inequality comparison (!=) |
| 7 | `0x7298cc` | **CBRANCH** | `` | `(ram, 0x7298d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7298d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x7298d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x12d, 4)` | Direct copy/assignment of a value |
| 10 | `0x7298d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x7298d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x12b, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 1 | 20 | 19 |
| pPed | (register, 0x4000, 8) | ? | — | 55 | 55 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7298b8 | — |
| block_1 | BlockNode | B1 | 0x7298c8 | — |
| block_2 | BlockNode | B2 | 0x7298d4 | — |
| block_3 | BlockNode | B3 | 0x7298d0 | — |
| stmt_0 | StmtNode | load | 0x7298b8 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7298b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7298b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7298b8 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000019, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7298c0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x67, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x7298c4 | 5 |
| expr_11 | ExprNode | None (ram, 0x7298d0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7298c8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x69, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x7298cc | 7 |
| expr_15 | ExprNode | None (ram, 0x7298d4, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | return | 0x7298d0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7298d0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (const, 0x12d, 4) | — | — |
| stmt_20 | StmtNode | return | 0x7298d8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7298d8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x12b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7298b8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7298b8 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7298b8 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7298b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000019, 8), (const, 0x32, 8) | inferred |
| 4 | 0x7298c0 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x67, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x67, 2) | inferred |
| 5 | 0x7298c4 | if ((register, 0x108, 1)) goto (ram, 0x7298d0, 1) |  | (ram, 0x7298d0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7298c8 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x69, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x69, 2) | inferred |
| 7 | 0x7298cc | if ((register, 0x108, 1)) goto (ram, 0x7298d4, 1) |  | (ram, 0x7298d4, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7298d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x7298d0 | (register, 0x4000, 4) = copy((const, 0x12d, 4)) | (register, 0x4000, 4) | (const, 0x12d, 4) | inferred |
| 10 | 0x7298d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x7298d8 | (register, 0x4000, 4) = copy((const, 0x12b, 4)) | (register, 0x4000, 4) | (const, 0x12b, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7298b8\n0x7298c4"]
    BB1["Block 1\n0x7298c8\n0x7298cc"]
    BB2["Block 2\n0x7298d4\n0x7298d8"]
    BB3["Block 3\n0x7298d0\n0x7298d0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7298b8 | 0x7298c4 | 0 | 2 |
| 1 | 0x7298c8 | 0x7298cc | 1 | 2 |
| 2 | 0x7298d4 | 0x7298d8 | 1 | 0 |
| 3 | 0x7298d0 | 0x7298d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7298b8\n0x7298c7"]
    BB1["Block 1\n0x7298c8\n0x7298cf"]
    BB2["Block 2\n0x7298d0\n0x7298d3"]
    BB3["Block 3\n0x7298d4\n0x7298db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7298b8 | 0x7298c7 | 4 |
| 1 | 0x7298c8 | 0x7298cf | 2 |
| 2 | 0x7298d0 | 0x7298d3 | 1 |
| 3 | 0x7298d4 | 0x7298db | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882350` | — | — | INDIRECTION | No | Yes |
| `0x8f89c0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGangLeader`

```mermaid
classDiagram
    class CTaskComplexGangLeader {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CTaskTimer m_wanderTimer
        CTaskTimer m_scanTimer
        CTaskTimer m_exhaleTimer
        CTaskComplexGangLeader()
        DoGangAttackSpeech()
        ShouldLoadGangAnims()
        CTaskComplexGangLeader()
        virtual ~CTaskComplexGangLeader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938770`
