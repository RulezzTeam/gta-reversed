# Function: `AlphabetizeSort`

> **Qualified Name:** `CWidgetList::AlphabetizeSort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47a838` |
| **Signature** | `int AlphabetizeSort(void * pObj0, void * pObj1)` |
| **Return Type** | `int` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x47a838` .. `0x47a857` |

## Function Metadata

**Comment:**

WidgetList.cpp:303
DWARF DIE: 380c8c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47a838
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: int AlphabetizeSort(void * pObj0, void * pObj1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: int | int
 */

/* WidgetList.cpp:303
   DWARF DIE: 380c8c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int CWidgetList::AlphabetizeSort(void *pObj0,void *pObj1)

{
  int iVar1;
  int iVar2;
  
                    /* Unresolved local var: char * pObject0@[???]
                       Unresolved local var: char * pObject1@[???] */
  iVar2 = strcmp(pObj0,pObj1);
  iVar1 = -1;
  if (0 < iVar2) {
    iVar1 = 1;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47a840` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x47a84c` | **INT_SLESS** | `(unique, 0x5d00, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 2 | `0x47a84c` | **COPY** | `(unique, 0x39c00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3 | `0x47a84c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x5d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x47a84c` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x1000000e, 4), (unique, 0x10000012, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x47a84c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 6 | `0x47a84c` | **COPY** | `(unique, 0x1000000e, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 7 | `0x47a84c` | **COPY** | `(unique, 0x10000012, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 8 | `0x47a854` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x47a854` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pObj1 | (register, 0x4008, 8) | ? | — | 8 | 8 | 0 |
| pObj0 | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |
| iVar1 | (unique, 0x39c00, 4) | ? | — | 38 | 51 | 13 |
| iVar1 | (unique, 0x1000000e, 4) | ? | — | 38 | 67 | 29 |
| iVar1 | (unique, 0x10000012, 4) | ? | — | 38 | 68 | 30 |
| iVar2 | (register, 0x4000, 4) | ? | — | 8 | 21 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObj1 | void * | 1 |
| pObj0 | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x39c00, 4) | 0x47a84c | COPY@0x47a854 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47a838 | — |
| block_1 | BlockNode | B1 | 0x47a84c | — |
| block_2 | BlockNode | B2 | 0x47a84c | — |
| stmt_0 | StmtNode | call | 0x47a840 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x47a84c | 1 |
| expr_3 | ExprNode | (unique, 0x5d00, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47a84c | 2 |
| expr_5 | ExprNode | (unique, 0x39c00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x47a84c | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (unique, 0x5d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x47a84c | 4 |
| expr_9 | ExprNode | (unique, 0x39c00, 4) (unique, 0x1000000e, 4), (unique, 0x10000012, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x47a84c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x47a84c | 6 |
| expr_13 | ExprNode | (unique, 0x1000000e, 4) (unique, 0x39c00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x47a84c | 7 |
| expr_15 | ExprNode | (unique, 0x10000012, 4) (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | return | 0x47a854 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x47a854 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (unique, 0x39c00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47a840 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x47a84c | (unique, 0x5d00, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x5d00, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 2 | 0x47a84c | (unique, 0x39c00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x39c00, 4) | (const, 0xffffffff, 4) | inferred |
| 3 | 0x47a84c | if ((unique, 0x5d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x5d00, 1) | inferred |
| 4 | 0x47a84c | (unique, 0x39c00, 4) = phi((unique, 0x1000000e, 4), (unique, 0x10000012, 4)) | (unique, 0x39c00, 4) | (unique, 0x1000000e, 4), (unique, 0x10000012, 4) | inferred |
| 5 | 0x47a84c | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 6 | 0x47a84c | (unique, 0x1000000e, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x1000000e, 4) | (unique, 0x39c00, 4) | inferred |
| 7 | 0x47a84c | (unique, 0x10000012, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000012, 4) | (register, 0x4040, 4) | inferred |
| 8 | 0x47a854 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x47a854 | (register, 0x4000, 4) = copy((unique, 0x39c00, 4)) | (register, 0x4000, 4) | (unique, 0x39c00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47a838\n0x47a84c"]
    BB1["Block 1\n0x47a84c\n0x47a84c"]
    BB2["Block 2\n0x47a84c\n0x47a854"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47a838 | 0x47a84c | 0 | 2 |
| 1 | 0x47a84c | 0x47a84c | 1 | 1 |
| 2 | 0x47a84c | 0x47a854 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47a838\n0x47a857"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47a838 | 0x47a857 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObj1 | void * |
| parameter | pObj0 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AlphabetizeSort["AlphabetizeSort"]
    strcmp_callee["strcmp"]
    AlphabetizeSort -->|"call"| strcmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x47a840` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94b110` | — | — | DATA | No | Yes |
| `0x86f9c8` | — | — | INDIRECTION | No | Yes |
| `0x8abc88` | — | — | DATA | No | Yes |
| `0x479980` | CWidgetList::Alphebetize | CWidgetList | PARAM | No | Yes |
| `0x47952c` | CWidgetList::CWidgetList | CWidgetList | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CWidgetList::AlphabetizeSort | CWidgetList | WRITE | Yes | Yes |

## Class Context: `CWidgetList`

```mermaid
classDiagram
    class CWidgetList {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetList()
        GetAlphaAtIndex()
        Draw()
        GetSelectedEntry()
        AddItem()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928c78`
