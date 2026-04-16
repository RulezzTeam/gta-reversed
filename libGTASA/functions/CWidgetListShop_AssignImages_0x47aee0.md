# Function: `AssignImages`

> **Qualified Name:** `CWidgetListShop::AssignImages`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47aee0` |
| **Signature** | `void AssignImages(CWidgetListShop * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetListShop` |
| **Class** | `CWidgetListShop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x47aee0` .. `0x47af3b` |

## Function Metadata

**Comment:**

WidgetListShop.cpp:307
DWARF DIE: 384acc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AssignImages(CWidgetListShop * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47aee0
 * Qualified namespace: CWidgetListShop
 * Class / struct (namespace): CWidgetListShop
 * Signature: void AssignImages(CWidgetListShop * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AssignImage @ 0x47bb9c | CWidgetListShop
 * TYPE: int * | int
 * TYPE: CWidgetListShop * | CWidgetListShop
 */

/* WidgetListShop.cpp:307
   DWARF DIE: 384acc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AssignImages(CWidgetListShop * this) */

void __thiscall CWidgetListShop::AssignImages(CWidgetListShop *this)

{
  int *piVar1;
  int nIndex;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
  piVar1 = &(this->super_CWidgetList).m_nEntries;
  if (0 < *piVar1) {
    nIndex = 0;
    do {
      AssignImage(this,nIndex);
      nIndex = nIndex + 1;
    } while (nIndex < *piVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47aefc` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x47aefc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000012, 8), (const, 0x120c8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x47af00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3 | `0x47af08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 4 | `0x47af08` | **CBRANCH** | `` | `(ram, 0x47af2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x47af0c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x47af10` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x47af18` | **CALL** | `` | `(ram, 0x47bb9c, 8), (register, 0x4000, 8), (register, 0x40a0, 4)` | Direct function call |
| 8 | `0x47af1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 9 | `0x47af20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x47af28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 11 | `0x47af28` | **CBRANCH** | `` | `(ram, 0x47af10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x47af38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar1 | (unique, 0x24100, 8) | ? | — | 35 | 188 | 153 |
| nIndex | (unique, 0x22f00, 4) | ? | — | 61 | 166 | 105 |
| nIndex | (register, 0x40a0, 4) | ? | — | 54 | 166 | 112 |
| nIndex | (register, 0x40a0, 4) | ? | — | 165 | 166 | 1 |
| this | (register, 0x4000, 8) | ? | — | 54 | 186 | 132 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetListShop * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| nIndex | (register, 0x40a0, 4) | 0x47af10 | CALL@0x47af18, INT_ADD@0x47af20 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 31 | Edges: 30

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47aee0 | — |
| block_1 | BlockNode | B1 | 0x47af0c | — |
| block_2 | BlockNode | B2 | 0x47af10 | — |
| block_3 | BlockNode | B3 | 0x47af2c | — |
| stmt_0 | StmtNode | assignment | 0x47aefc | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47aefc | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000012, 8), (const, 0x120c8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x47af00 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47af08 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x47af08 | 4 |
| expr_9 | ExprNode | None (ram, 0x47af2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x47af0c | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x47af10 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_14 | StmtNode | call | 0x47af18 | 7 |
| expr_15 | ExprNode | None (ram, 0x47bb9c, 8), (register, 0x4000, 8), (register, 0x40a0, 4) | — | — |
| stmt_16 | StmtNode | load | 0x47af1c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47af20 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x47af28 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x47af28 | 11 |
| expr_23 | ExprNode | None (ram, 0x47af10, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | return | 0x47af38 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47aefc | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x47aefc | (unique, 0x24100, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x120c8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000012, 8), (const, 0x120c8, 8) | inferred |
| 2 | 0x47af00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 3 | 0x47af08 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 4 | 0x47af08 | if ((unique, 0x2400, 1)) goto (ram, 0x47af2c, 1) |  | (ram, 0x47af2c, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x47af0c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x47af10 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 7 | 0x47af18 | (ram, 0x47bb9c, 8)((register, 0x4000, 8), (register, 0x40a0, 4)) |  | (ram, 0x47bb9c, 8), (register, 0x4000, 8), (register, 0x40a0, 4) | inferred |
| 8 | 0x47af1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 9 | 0x47af20 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 10 | 0x47af28 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 11 | 0x47af28 | if ((unique, 0x2400, 1)) goto (ram, 0x47af10, 1) |  | (ram, 0x47af10, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x47af38 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x47aee0\n0x47af08"]
    BB1["Block 1\n0x47af0c\n0x47af0c"]
    BB2["Block 2\n0x47af10\n0x47af28"]
    BB3["Block 3\n0x47af2c\n0x47af38"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47aee0 | 0x47af08 | 0 | 2 |
| 1 | 0x47af0c | 0x47af0c | 1 | 1 |
| 2 | 0x47af10 | 0x47af28 | 2 | 2 |
| 3 | 0x47af2c | 0x47af38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x47aee0\n0x47af0b"]
    BB1["Block 1\n0x47af0c\n0x47af0f"]
    BB2["Block 2\n0x47af10\n0x47af2b"]
    BB3["Block 3\n0x47af2c\n0x47af3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47aee0 | 0x47af0b | 11 |
| 1 | 0x47af0c | 0x47af0f | 1 |
| 2 | 0x47af10 | 0x47af2b | 7 |
| 3 | 0x47af2c | 0x47af3b | 4 |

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
| parameter | this | CWidgetListShop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47bb9c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AssignImages["AssignImages"]
    AssignImage_callee["AssignImage"]
    AssignImages -->|"call"| AssignImage_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AssignImage` | `CWidgetListShop` | `0x47bb9c` | `0x47af18` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fa28` | — | — | INDIRECTION | No | Yes |
| `0x8abe20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidgetListShop::AssignImages | CWidgetListShop | WRITE | Yes | Yes |

## Class Context: `CWidgetListShop`

```mermaid
classDiagram
    class CWidgetListShop {
        CWidgetList super_CWidgetList
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        LoadFromFile()
        CWidgetListShop()
        CWidgetListShop()
        AssignImages()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928da8`
