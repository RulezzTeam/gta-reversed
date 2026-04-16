# Function: `GetCarNodeIndexFromPanel`

> **Qualified Name:** `CDamageManager::GetCarNodeIndexFromPanel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7910bc` |
| **Signature** | `int32 GetCarNodeIndexFromPanel(ePanels PanelIndex)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7910bc` .. `0x7910db` |

## Function Metadata

**Comment:**

DamageMgr.cpp:791
DWARF DIE: 11280e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7910bc
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: int32 GetCarNodeIndexFromPanel(ePanels PanelIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ePanels | ePanels
 */

/* DamageMgr.cpp:791
   DWARF DIE: 11280e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CDamageManager::GetCarNodeIndexFromPanel(ePanels PanelIndex)

{
                    /* Unresolved local var: int32 CarNodeIndex@[???] */
  if (PanelIndex < MAX_PANELS) {
    return *(int32 *)(&DAT_00861ac0 + (long)(int)PanelIndex * 4);
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7910c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 1 | `0x7910c0` | **CBRANCH** | `` | `(ram, 0x7910d4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7910cc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000000d, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7910cc` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 4 | `0x7910cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7910cc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 6 | `0x7910cc` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x861ac0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7910cc` | **CAST** | `(unique, 0x1000000d, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 8 | `0x7910cc` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 9 | `0x7910d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x7910d0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 11 | `0x7910d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x7910d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PanelIndex | (register, 0x4000, 4) | ? | — | 11 | 45 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PanelIndex | ePanels | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| PanelIndex | ePanels | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7910bc | — |
| block_1 | BlockNode | B1 | 0x7910d4 | — |
| block_2 | BlockNode | B2 | 0x7910c4 | — |
| stmt_0 | StmtNode | assignment | 0x7910c0 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7910c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x7910d4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7910cc | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000000d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7910cc | 3 |
| expr_7 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7910cc | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x7910cc | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7910cc | 6 |
| expr_13 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x861ac0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7910cc | 7 |
| expr_15 | ExprNode | (unique, 0x1000000d, 4) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7910cc | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 8) (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | return | 0x7910d0 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7910d0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_22 | StmtNode | return | 0x7910d8 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7910d8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7910c0 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 1 | 0x7910c0 | if ((unique, 0x1d00, 1)) goto (ram, 0x7910d4, 1) |  | (ram, 0x7910d4, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x7910cc | (unique, 0xb700, 8) = int_sext((unique, 0x1000000d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000000d, 4) | inferred |
| 3 | 0x7910cc | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 4 | 0x7910cc | (unique, 0xe300, 8) = ptradd((unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 5 | 0x7910cc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 6 | 0x7910cc | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x861ac0, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x861ac0, 8) | inferred |
| 7 | 0x7910cc | (unique, 0x1000000d, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000000d, 4) | (register, 0x4000, 4) | inferred |
| 8 | 0x7910cc | (unique, 0x10000011, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000011, 8) | (unique, 0xe300, 8) | inferred |
| 9 | 0x7910d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x7910d0 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 11 | 0x7910d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x7910d8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7910bc\n0x7910c0"]
    BB1["Block 1\n0x7910d4\n0x7910d8"]
    BB2["Block 2\n0x7910c4\n0x7910d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7910bc | 0x7910c0 | 0 | 2 |
| 1 | 0x7910d4 | 0x7910d8 | 1 | 0 |
| 2 | 0x7910c4 | 0x7910d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7910bc\n0x7910c3"]
    BB1["Block 1\n0x7910c4\n0x7910d3"]
    BB2["Block 2\n0x7910d4\n0x7910db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7910bc | 0x7910c3 | 2 |
| 1 | 0x7910c4 | 0x7910d3 | 4 |
| 2 | 0x7910d4 | 0x7910db | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PanelIndex | ePanels |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCarNodeIndexFromPanel["GetCarNodeIndexFromPanel"]
    GetCarNodeIndexFromPanel_caller["GetCarNodeIndexFromPanel"]
    GetCarNodeIndexFromPanel_caller --> GetCarNodeIndexFromPanel
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCarNodeIndexFromPanel` | `CDamageManager` | `0x320690` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9413f8` | — | — | DATA | No | Yes |
| `0x32069c` | CDamageManager::GetCarNodeIndexFromPanel | CDamageManager | COMPUTED_CALL | Yes | Yes |
| `0x885168` | — | — | INDIRECTION | No | Yes |
| `0x904c18` | — | — | DATA | No | Yes |

## Class Context: `CDamageManager`

```mermaid
classDiagram
    class CDamageManager {
        float fWheelDamageEffect
        uint8 m_Engine
        uint8[4] m_Wheel
        uint8[6] m_Door
        uint32 m_Lights
        SetWheelStatus()
        GetCarNodeIndexFromDoor()
        ProgressPanelDamage()
        GetDoorStatus()
        GetCarNodeIndexFromPanel()
    }
    note "No inheritance relations found"
```

