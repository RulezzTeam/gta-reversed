# Function: `Init`

> **Qualified Name:** `CShopping::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52e008` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x52e008` .. `0x52e06b` |

## Function Metadata

**Comment:**

shopping.cpp:86
DWARF DIE: 7453be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52e008
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: LoadStats @ 0x52e06c | CShopping
 */

/* shopping.cpp:86
   DWARF DIE: 7453be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShopping::Init(void)

{
  ms_numPrices = 0;
  ms_numPriceModifiers = 0;
  ms_numBuyableItems = 0;
  gClothesHaveBeenStored = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  memset(ms_bHasBought,0,0x230);
  memset(ms_keys,0,0x8c0);
  LoadStats();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52e02c` | **COPY** | `(ram, 0xb0229c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x52e030` | **COPY** | `(ram, 0xb022a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x52e034` | **COPY** | `(ram, 0xb022a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x52e038` | **COPY** | `(ram, 0xb05860, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x52e04c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000023, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 5 | `0x52e04c` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x52e04c` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x52e04c` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x52e04c` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x52e04c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xb050e8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x52e060` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000001b, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 11 | `0x52e060` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x52e060` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x52e060` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x52e060` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x52e060` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xb03f68, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x52e068` | **CALL** | `` | `(ram, 0x52e06c, 8)` | Direct function call |
| 17 | `0x52e068` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x52e068` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x52e068` | **COPY** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1)` | Direct copy/assignment of a value |
| 20 | `0x52e068` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x52e068` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 22 | `0x52e068` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x52e068` | **COPY** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 24 | `0x52e068` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x52e068` | **COPY** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52e008 | — |
| stmt_0 | StmtNode | assignment | 0x52e02c | 0 |
| expr_1 | ExprNode | (ram, 0xb0229c, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x52e030 | 1 |
| expr_3 | ExprNode | (ram, 0xb022a0, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x52e034 | 2 |
| expr_5 | ExprNode | (ram, 0xb022a4, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x52e038 | 3 |
| expr_7 | ExprNode | (ram, 0xb05860, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x52e04c | 4 |
| expr_9 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000023, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_10 | StmtNode | assignment | 0x52e04c | 5 |
| expr_11 | ExprNode | (ram, 0xb05860, 1) (ram, 0xb05860, 1), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x52e04c | 6 |
| expr_13 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x52e04c | 7 |
| expr_15 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x52e04c | 8 |
| expr_17 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x52e04c | 9 |
| expr_19 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xb050e8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x52e060 | 10 |
| expr_21 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000001b, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x52e060 | 11 |
| expr_23 | ExprNode | (ram, 0xb05860, 1) (ram, 0xb05860, 1), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x52e060 | 12 |
| expr_25 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x2d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x52e060 | 13 |
| expr_27 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x52e060 | 14 |
| expr_29 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x52e060 | 15 |
| expr_31 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xb03f68, 8) | — | — |
| stmt_32 | StmtNode | call | 0x52e068 | 16 |
| expr_33 | ExprNode | None (ram, 0x52e06c, 8) | — | — |
| stmt_34 | StmtNode | return | 0x52e068 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x52e068 | 18 |
| expr_37 | ExprNode | (ram, 0xb05860, 1) (ram, 0xb05860, 1), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x52e068 | 19 |
| expr_39 | ExprNode | (ram, 0xb05860, 1) (ram, 0xb05860, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x52e068 | 20 |
| expr_41 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x35, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x52e068 | 21 |
| expr_43 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x52e068 | 22 |
| expr_45 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x35, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x52e068 | 23 |
| expr_47 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x52e068 | 24 |
| expr_49 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x35, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x52e068 | 25 |
| expr_51 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52e02c | (ram, 0xb0229c, 4) = copy((const, 0x0, 4)) | (ram, 0xb0229c, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x52e030 | (ram, 0xb022a0, 4) = copy((const, 0x0, 4)) | (ram, 0xb022a0, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x52e034 | (ram, 0xb022a4, 4) = copy((const, 0x0, 4)) | (ram, 0xb022a4, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x52e038 | (ram, 0xb05860, 1) = copy((const, 0x0, 1)) | (ram, 0xb05860, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x52e04c | (ram, 0x31fff0, 8)((unique, 0x10000023, 8), (const, 0x0, 4), (const, 0x230, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000023, 8), (const, 0x0, 4), (cons... | inferred |
| 5 | 0x52e04c | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x25, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x25, 4) | inferred |
| 6 | 0x52e04c | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x25, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x25, 4) | inferred |
| 7 | 0x52e04c | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x25, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x25, 4) | inferred |
| 8 | 0x52e04c | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x25, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x25, 4) | inferred |
| 9 | 0x52e04c | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xb050e8, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xb050e8, 8) | inferred |
| 10 | 0x52e060 | (ram, 0x31fff0, 8)((unique, 0x1000001b, 8), (const, 0x0, 4), (const, 0x8c0, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000001b, 8), (const, 0x0, 4), (cons... | inferred |
| 11 | 0x52e060 | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x2d, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x2d, 4) | inferred |
| 12 | 0x52e060 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x2d, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x2d, 4) | inferred |
| 13 | 0x52e060 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x2d, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x2d, 4) | inferred |
| 14 | 0x52e060 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x2d, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x2d, 4) | inferred |
| 15 | 0x52e060 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xb03f68, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xb03f68, 8) | inferred |
| 16 | 0x52e068 | (ram, 0x52e06c, 8)() |  | (ram, 0x52e06c, 8) | inferred |
| 17 | 0x52e068 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x52e068 | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x35, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x35, 4) | inferred |
| 19 | 0x52e068 | (ram, 0xb05860, 1) = copy((ram, 0xb05860, 1)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1) | inferred |
| 20 | 0x52e068 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x35, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x35, 4) | inferred |
| 21 | 0x52e068 | (ram, 0xb0229c, 4) = copy((ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4) | inferred |
| 22 | 0x52e068 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x35, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x35, 4) | inferred |
| 23 | 0x52e068 | (ram, 0xb022a0, 4) = copy((ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4) | inferred |
| 24 | 0x52e068 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x35, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x35, 4) | inferred |
| 25 | 0x52e068 | (ram, 0xb022a4, 4) = copy((ram, 0xb022a4, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x52e008\n0x52e068"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52e008 | 0x52e068 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x52e008\n0x52e06b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52e008 | 0x52e06b | 25 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x52e06c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    memset_callee["memset"]
    Init -->|"call"| memset_callee
    memset_callee["memset"]
    Init -->|"call"| memset_callee
    LoadStats_callee["LoadStats"]
    Init -->|"call"| LoadStats_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CShopping` | `0x32baf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x52e04c` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x52e060` | No | Yes | memset |
| `LoadStats` | `CShopping` | `0x52e06c` | `0x52e068` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946e28` | — | — | DATA | No | Yes |
| `0x32bafc` | CShopping::Init | CShopping | COMPUTED_CALL | Yes | Yes |
| `0x8731e8` | — | — | INDIRECTION | No | Yes |
| `0x8baeb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CShopping::Init | CShopping | WRITE | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

