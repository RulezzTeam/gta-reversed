# Function: `AreAnimsLoaded`

> **Qualified Name:** `InteriorManager_c::AreAnimsLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634388` |
| **Signature** | `bool8 AreAnimsLoaded(InteriorManager_c * this, int32 groupType)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x634388` .. `0x6343cb` |

## Function Metadata

**Comment:**

InteriorManager.cpp:318
DWARF DIE: b6490a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 AreAnimsLoaded(InteriorManager_c * this, int32 groupType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x634388
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: bool8 AreAnimsLoaded(InteriorManager_c * this, int32 groupType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: InteriorManager_c * | InteriorManager_c
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:318
   DWARF DIE: b6490a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 AreAnimsLoaded(InteriorManager_c * this, int32 groupType) */

bool8 __thiscall InteriorManager_c::AreAnimsLoaded(InteriorManager_c *this,int32 groupType)

{
  int32 iVar1;
  long lVar2;
  
                    /* Unresolved local var: int32 blockIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???] */
  if ((uint)groupType < 3) {
    iVar1 = CAnimManager::GetAnimationBlockIndex((&PTR_DAT_009301b0)[groupType]);
    lVar2 = (long)iVar1;
  }
  else {
    lVar2 = 0;
  }
  return CAnimManager::ms_aAnimBlocks[lVar2].m_loaded;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63438c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000045, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 1 | `0x63438c` | **CBRANCH** | `` | `(ram, 0x6343b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x63438c` | **CAST** | `(unique, 0x10000045, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 3 | `0x6343a0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6343a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x6343a0` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(const, 0x0, 8), (const, 0x9301b0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6343a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000d, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6343a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x6343a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x6343b0` | **BRANCH** | `` | `(ram, 0x6343b8, 1)` | Unconditional jump to target address |
| 10 | `0x6343b4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x6343b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6343c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x6343c4` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6343c4` | **PTRADD** | `(unique, 0x10000035, 8)` | `(unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6343c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000035, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6343c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x6343c8` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| groupType | (register, 0x4008, 4) | ? | — | 28 | 132 | 104 |
| iVar1 | (register, 0x4000, 4) | ? | — | 34 | 35 | 1 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| lVar2 | (register, 0x4040, 8) | ? | — | 111 | 130 | 19 |
| lVar2 | (register, 0x4040, 8) | ? | — | 35 | 111 | 76 |
| lVar2 | (register, 0x4040, 8) | ? | — | 60 | 111 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| groupType | typedef int32 sdword | 1 |
| this | InteriorManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x6343b8 | PTRADD@0x6343c4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x634388 | — |
| block_1 | BlockNode | B1 | 0x6343b4 | — |
| block_2 | BlockNode | B2 | 0x634390 | — |
| block_3 | BlockNode | B3 | 0x6343b8 | — |
| stmt_0 | StmtNode | assignment | 0x63438c | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000045, 4), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x63438c | 1 |
| expr_3 | ExprNode | None (ram, 0x6343b4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x63438c | 2 |
| expr_5 | ExprNode | (unique, 0x10000045, 4) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6343a0 | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | load | 0x6343a0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6343a0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000d, 8) (const, 0x0, 8), (const, 0x9301b0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6343a0 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000d, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_14 | StmtNode | call | 0x6343a4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6343a8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6343b0 | 9 |
| expr_19 | ExprNode | None (ram, 0x6343b8, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6343b4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6343b8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6343c4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6343c4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6343c4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000035, 8) (unique, 0x10000015, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x6343c4 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000035, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | return | 0x6343c8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6343c8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63438c | (unique, 0x1d00, 1) = int_less((unique, 0x10000045, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000045, 4), (const, 0x3, 4) | inferred |
| 1 | 0x63438c | if ((unique, 0x1d00, 1)) goto (ram, 0x6343b4, 1) |  | (ram, 0x6343b4, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x63438c | (unique, 0x10000045, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000045, 4) | (register, 0x4008, 4) | inferred |
| 3 | 0x6343a0 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x6343a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x6343a0 | (unique, 0x1000000d, 8) = ptrsub((const, 0x0, 8), (const, 0x9301b0, 8)) | (unique, 0x1000000d, 8) | (const, 0x0, 8), (const, 0x9301b0, 8) | inferred |
| 6 | 0x6343a0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000d, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000d, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6343a4 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x6343a8 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x6343b0 | branch((ram, 0x6343b8, 1)) |  | (ram, 0x6343b8, 1) | inferred |
| 10 | 0x6343b4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x6343b8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 12 | 0x6343c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x6343c4 | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 14 | 0x6343c4 | (unique, 0x10000035, 8) = ptradd((unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000035, 8) | (unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6343c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000035, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6343c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x6343c8 | (register, 0x4000, 1) = copy((unique, 0x4a100, 1)) | (register, 0x4000, 1) | (unique, 0x4a100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x634388\n0x63438c"]
    BB1["Block 1\n0x6343b4\n0x6343b4"]
    BB2["Block 2\n0x634390\n0x6343b0"]
    BB3["Block 3\n0x6343b8\n0x6343c8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x634388 | 0x63438c | 0 | 2 |
| 1 | 0x6343b4 | 0x6343b4 | 1 | 1 |
| 2 | 0x634390 | 0x6343b0 | 1 | 1 |
| 3 | 0x6343b8 | 0x6343c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x634388\n0x63438f"]
    BB1["Block 1\n0x634390\n0x6343b3"]
    BB2["Block 2\n0x6343b4\n0x6343b7"]
    BB3["Block 3\n0x6343b8\n0x6343cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x634388 | 0x63438f | 2 |
| 1 | 0x634390 | 0x6343b3 | 9 |
| 2 | 0x6343b4 | 0x6343b7 | 1 |
| 3 | 0x6343b8 | 0x6343cb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | groupType | typedef int32 sdword |
| parameter | this | InteriorManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e940, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AreAnimsLoaded["AreAnimsLoaded"]
    AreAnimsLoaded_caller["AreAnimsLoaded"]
    AreAnimsLoaded_caller --> AreAnimsLoaded
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    AreAnimsLoaded -->|"call"| GetAnimationBlockIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AreAnimsLoaded` | `InteriorManager_c` | `0x32ef60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x6343a4` | No | Yes | GetAnimationBlockIndex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948860` | — | — | DATA | No | Yes |
| `0x32ef6c` | InteriorManager_c::AreAnimsLoaded | InteriorManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a850` | — | — | INDIRECTION | No | Yes |
| `0x8d8b08` | — | — | DATA | No | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```

