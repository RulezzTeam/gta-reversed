# Function: `AddWidgetFlag`

> **Qualified Name:** `CTouchInterface::AddWidgetFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4716e0` |
| **Signature** | `void AddWidgetFlag(WidgetIDs WidgetID, int nFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x4716e0` .. `0x4716ff` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1955
DWARF DIE: 3006ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4716e0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void AddWidgetFlag(WidgetIDs WidgetID, int nFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: CWidget * | CWidget
 */

/* TouchInterface.cpp:1955
   DWARF DIE: 3006ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTouchInterface::AddWidgetFlag(WidgetIDs WidgetID,int nFlag)

{
  CWidget *pCVar1;
  
  pCVar1 = m_pWidgets[WidgetID];
  if (pCVar1 != (CWidget *)0x0) {
    pCVar1->m_nFlags = pCVar1->m_nFlags | nFlag;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4716e8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4716e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x4716e8` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4716e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000001, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4716ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x4716ec` | **CBRANCH** | `` | `(ram, 0x4716fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4716f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x4716f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4716f4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Bitwise OR |
| 9 | `0x4716f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 10 | `0x4716f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4716fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nFlag | (register, 0x4008, 4) | ? | — | 13 | 13 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 7 | 39 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nFlag | int | 1 |
| WidgetID | WidgetIDs | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4716e0 | — |
| block_1 | BlockNode | B1 | 0x4716f0 | — |
| block_2 | BlockNode | B2 | 0x4716fc | — |
| stmt_0 | StmtNode | assignment | 0x4716e8 | 0 |
| expr_1 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4716e8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4716e8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4716e8 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000001, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x4716ec | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4716ec | 5 |
| expr_11 | ExprNode | None (ram, 0x4716fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4716f0 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4716f0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4716f4 | 8 |
| expr_17 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | store | 0x4716f8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4716f8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8c, 8) | — | — |
| stmt_22 | StmtNode | return | 0x4716fc | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4716e8 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4716e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x4716e8 | (unique, 0x10000001, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000001, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 3 | 0x4716e8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000001, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000001, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4716ec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4716ec | if ((unique, 0x31600, 1)) goto (ram, 0x4716fc, 1) |  | (ram, 0x4716fc, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x4716f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x4716f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8c, 8) | inferred |
| 8 | 0x4716f4 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (register, 0x4008, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 9 | 0x4716f8 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 10 | 0x4716f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8c, 8) | inferred |
| 11 | 0x4716fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4716e0\n0x4716ec"]
    BB1["Block 1\n0x4716f0\n0x4716f8"]
    BB2["Block 2\n0x4716fc\n0x4716fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4716e0 | 0x4716ec | 0 | 2 |
| 1 | 0x4716f0 | 0x4716f8 | 1 | 1 |
| 2 | 0x4716fc | 0x4716fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4716e0\n0x4716ef"]
    BB1["Block 1\n0x4716f0\n0x4716fb"]
    BB2["Block 2\n0x4716fc\n0x4716ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4716e0 | 0x4716ef | 4 |
| 1 | 0x4716f0 | 0x4716fb | 3 |
| 2 | 0x4716fc | 0x4716ff | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nFlag | int |
| parameter | WidgetID | WidgetIDs |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddWidgetFlag["AddWidgetFlag"]
    AddWidgetFlag_caller["AddWidgetFlag"]
    AddWidgetFlag_caller --> AddWidgetFlag
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddWidgetFlag` | `CTouchInterface` | `0x324f10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943838` | — | — | DATA | No | Yes |
| `0x324f1c` | CTouchInterface::AddWidgetFlag | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f290` | — | — | INDIRECTION | No | Yes |
| `0x8a9fe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CTouchInterface::AddWidgetFlag | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

