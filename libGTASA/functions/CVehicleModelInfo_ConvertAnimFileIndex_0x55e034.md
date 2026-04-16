# Function: `ConvertAnimFileIndex`

> **Qualified Name:** `CVehicleModelInfo::ConvertAnimFileIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55e034` |
| **Signature** | `void ConvertAnimFileIndex(CVehicleModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x55e034` .. `0x55e07b` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:781
DWARF DIE: 818fbf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ConvertAnimFileIndex(CVehicleModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55e034
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void ConvertAnimFileIndex(CVehicleModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* VehicleModelInfo.cpp:781
   DWARF DIE: 818fbf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ConvertAnimFileIndex(CVehicleModelInfo * this) */

void __thiscall CVehicleModelInfo::ConvertAnimFileIndex(CVehicleModelInfo *this)

{
  int32 iVar1;
  
                    /* Unresolved local var: int32 index@[???] */
  if ((char *)this->m_animFileIndex != (char *)0xffffffffffffffff) {
    iVar1 = CAnimManager::GetAnimationBlockIndex((char *)this->m_animFileIndex);
    if ((void *)this->m_animFileIndex != (void *)0x0) {
      operator_delete__((void *)this->m_animFileIndex);
    }
    this->m_animFileIndex = (long)iVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55e044` | **LOAD** | `(unique, 0x1000002c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55e044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55e044` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 3 | `0x55e048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 4 | `0x55e04c` | **CBRANCH** | `` | `(ram, 0x55e070, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x55e050` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x55e054` | **LOAD** | `(unique, 0x10000034, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x55e054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6a8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55e054` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 9 | `0x55e05c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x55e05c` | **CBRANCH** | `` | `(ram, 0x55e068, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x55e064` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4040, 8)` | Direct function call |
| 12 | `0x55e068` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x55e06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 14 | `0x55e06c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6a8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x55e078` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 140 | 142 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 34 | 43 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55e034 | — |
| block_1 | BlockNode | B1 | 0x55e050 | — |
| block_2 | BlockNode | B2 | 0x55e060 | — |
| block_3 | BlockNode | B3 | 0x55e068 | — |
| block_4 | BlockNode | B4 | 0x55e070 | — |
| stmt_0 | StmtNode | load | 0x55e044 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55e044 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6a8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55e044 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55e048 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x55e04c | 4 |
| expr_9 | ExprNode | None (ram, 0x55e070, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | call | 0x55e050 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x55e054 | 6 |
| expr_13 | ExprNode | (unique, 0x10000034, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55e054 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6a8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55e054 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x10000034, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55e05c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x55e05c | 10 |
| expr_21 | ExprNode | None (ram, 0x55e068, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x55e064 | 11 |
| expr_23 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55e068 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | store | 0x55e06c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55e06c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6a8, 8) | — | — |
| stmt_30 | StmtNode | return | 0x55e078 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55e044 | (unique, 0x1000002c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000002c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55e044 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6a8, 8) | inferred |
| 2 | 0x55e044 | (register, 0x4000, 8) = cast((unique, 0x1000002c, 8)) | (register, 0x4000, 8) | (unique, 0x1000002c, 8) | inferred |
| 3 | 0x55e048 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 4 | 0x55e04c | if ((register, 0x108, 1)) goto (ram, 0x55e070, 1) |  | (ram, 0x55e070, 1), (register, 0x108, 1) | inferred |
| 5 | 0x55e050 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x55e054 | (unique, 0x10000034, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000034, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x55e054 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6a8, 8) | inferred |
| 8 | 0x55e054 | (register, 0x4040, 8) = cast((unique, 0x10000034, 8)) | (register, 0x4040, 8) | (unique, 0x10000034, 8) | inferred |
| 9 | 0x55e05c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x55e05c | if ((unique, 0x31600, 1)) goto (ram, 0x55e068, 1) |  | (ram, 0x55e068, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x55e064 | (ram, 0x31de60, 8)((register, 0x4040, 8)) |  | (ram, 0x31de60, 8), (register, 0x4040, 8) | inferred |
| 12 | 0x55e068 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 13 | 0x55e06c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 14 | 0x55e06c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6a8, 8) | inferred |
| 15 | 0x55e078 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55e034\n0x55e04c"]
    BB1["Block 1\n0x55e050\n0x55e05c"]
    BB2["Block 2\n0x55e060\n0x55e064"]
    BB3["Block 3\n0x55e068\n0x55e06c"]
    BB4["Block 4\n0x55e070\n0x55e078"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55e034 | 0x55e04c | 0 | 2 |
| 1 | 0x55e050 | 0x55e05c | 1 | 2 |
| 2 | 0x55e060 | 0x55e064 | 1 | 1 |
| 3 | 0x55e068 | 0x55e06c | 2 | 1 |
| 4 | 0x55e070 | 0x55e078 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55e034\n0x55e04f"]
    BB1["Block 1\n0x55e050\n0x55e05f"]
    BB2["Block 2\n0x55e060\n0x55e067"]
    BB3["Block 3\n0x55e068\n0x55e06f"]
    BB4["Block 4\n0x55e070\n0x55e07b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55e034 | 0x55e04f | 7 |
| 1 | 0x55e050 | 0x55e05f | 4 |
| 2 | 0x55e060 | 0x55e067 | 2 |
| 3 | 0x55e068 | 0x55e06f | 2 |
| 4 | 0x55e070 | 0x55e07b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConvertAnimFileIndex["ConvertAnimFileIndex"]
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    ConvertAnimFileIndex -->|"call"| GetAnimationBlockIndex_callee
    operator_delete___callee["operator.delete[]"]
    ConvertAnimFileIndex -->|"call"| operator_delete___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x55e050` | No | Yes | GetAnimationBlockIndex |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x55e064` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875930` | — | — | INDIRECTION | No | Yes |
| `0x8c42c8` | — | — | DATA | No | Yes |
| `0x92f420` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::ConvertAnimFileIndex | CVehicleModelInfo | WRITE | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
