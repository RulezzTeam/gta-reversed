# Function: `ClearScriptRoadBlocks`

> **Qualified Name:** `CRoadBlocks::ClearScriptRoadBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ed418` |
| **Signature** | `void ClearScriptRoadBlocks(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRoadBlocks` |
| **Class** | `CRoadBlocks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x4ed418` .. `0x4ed463` |

## Function Metadata

**Comment:**

roadblocks.cpp:1015
DWARF DIE: 5dbf46
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ed418
 * Qualified namespace: CRoadBlocks
 * Class / struct (namespace): CRoadBlocks
 * Signature: void ClearScriptRoadBlocks(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* roadblocks.cpp:1015
   DWARF DIE: 5dbf46
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRoadBlocks::ClearScriptRoadBlocks(void)

{
                    /* Unresolved local var: Int32 C@[???] */
  aScriptRoadBlocks[0].bActive = '\0';
  aScriptRoadBlocks[1].bActive = '\0';
  aScriptRoadBlocks[2].bActive = '\0';
  aScriptRoadBlocks[3].bActive = '\0';
  aScriptRoadBlocks[4].bActive = '\0';
  aScriptRoadBlocks[5].bActive = '\0';
  aScriptRoadBlocks[6].bActive = '\0';
  aScriptRoadBlocks[7].bActive = '\0';
  aScriptRoadBlocks[8].bActive = '\0';
  aScriptRoadBlocks[9].bActive = '\0';
  aScriptRoadBlocks[10].bActive = '\0';
  aScriptRoadBlocks[0xb].bActive = '\0';
  aScriptRoadBlocks[0xc].bActive = '\0';
  aScriptRoadBlocks[0xd].bActive = '\0';
  aScriptRoadBlocks[0xe].bActive = '\0';
  aScriptRoadBlocks[0xf].bActive = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ed420` | **COPY** | `(ram, 0xa9ac58, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x4ed424` | **COPY** | `(ram, 0xa9ac74, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x4ed428` | **COPY** | `(ram, 0xa9ac90, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x4ed42c` | **COPY** | `(ram, 0xa9acac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x4ed430` | **COPY** | `(ram, 0xa9acc8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x4ed434` | **COPY** | `(ram, 0xa9ace4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x4ed438` | **COPY** | `(ram, 0xa9ad00, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x4ed43c` | **COPY** | `(ram, 0xa9ad1c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x4ed440` | **COPY** | `(ram, 0xa9ad38, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x4ed444` | **COPY** | `(ram, 0xa9ad54, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x4ed448` | **COPY** | `(ram, 0xa9ad70, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x4ed44c` | **COPY** | `(ram, 0xa9ad8c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x4ed450` | **COPY** | `(ram, 0xa9ada8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x4ed454` | **COPY** | `(ram, 0xa9adc4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x4ed458` | **COPY** | `(ram, 0xa9ade0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x4ed45c` | **COPY** | `(ram, 0xa9adfc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x4ed460` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x4ed460` | **COPY** | `(ram, 0xa9ac58, 1)` | `(ram, 0xa9ac58, 1)` | Direct copy/assignment of a value |
| 18 | `0x4ed460` | **COPY** | `(ram, 0xa9ac74, 1)` | `(ram, 0xa9ac74, 1)` | Direct copy/assignment of a value |
| 19 | `0x4ed460` | **COPY** | `(ram, 0xa9ac90, 1)` | `(ram, 0xa9ac90, 1)` | Direct copy/assignment of a value |
| 20 | `0x4ed460` | **COPY** | `(ram, 0xa9acac, 1)` | `(ram, 0xa9acac, 1)` | Direct copy/assignment of a value |
| 21 | `0x4ed460` | **COPY** | `(ram, 0xa9acc8, 1)` | `(ram, 0xa9acc8, 1)` | Direct copy/assignment of a value |
| 22 | `0x4ed460` | **COPY** | `(ram, 0xa9ace4, 1)` | `(ram, 0xa9ace4, 1)` | Direct copy/assignment of a value |
| 23 | `0x4ed460` | **COPY** | `(ram, 0xa9ad00, 1)` | `(ram, 0xa9ad00, 1)` | Direct copy/assignment of a value |
| 24 | `0x4ed460` | **COPY** | `(ram, 0xa9ad1c, 1)` | `(ram, 0xa9ad1c, 1)` | Direct copy/assignment of a value |
| 25 | `0x4ed460` | **COPY** | `(ram, 0xa9ad38, 1)` | `(ram, 0xa9ad38, 1)` | Direct copy/assignment of a value |
| 26 | `0x4ed460` | **COPY** | `(ram, 0xa9ad54, 1)` | `(ram, 0xa9ad54, 1)` | Direct copy/assignment of a value |
| 27 | `0x4ed460` | **COPY** | `(ram, 0xa9ad70, 1)` | `(ram, 0xa9ad70, 1)` | Direct copy/assignment of a value |
| 28 | `0x4ed460` | **COPY** | `(ram, 0xa9ad8c, 1)` | `(ram, 0xa9ad8c, 1)` | Direct copy/assignment of a value |
| 29 | `0x4ed460` | **COPY** | `(ram, 0xa9ada8, 1)` | `(ram, 0xa9ada8, 1)` | Direct copy/assignment of a value |
| 30 | `0x4ed460` | **COPY** | `(ram, 0xa9adc4, 1)` | `(ram, 0xa9adc4, 1)` | Direct copy/assignment of a value |
| 31 | `0x4ed460` | **COPY** | `(ram, 0xa9ade0, 1)` | `(ram, 0xa9ade0, 1)` | Direct copy/assignment of a value |
| 32 | `0x4ed460` | **COPY** | `(ram, 0xa9adfc, 1)` | `(ram, 0xa9adfc, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ed418 | — |
| stmt_0 | StmtNode | assignment | 0x4ed420 | 0 |
| expr_1 | ExprNode | (ram, 0xa9ac58, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ed424 | 1 |
| expr_3 | ExprNode | (ram, 0xa9ac74, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ed428 | 2 |
| expr_5 | ExprNode | (ram, 0xa9ac90, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ed42c | 3 |
| expr_7 | ExprNode | (ram, 0xa9acac, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ed430 | 4 |
| expr_9 | ExprNode | (ram, 0xa9acc8, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ed434 | 5 |
| expr_11 | ExprNode | (ram, 0xa9ace4, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ed438 | 6 |
| expr_13 | ExprNode | (ram, 0xa9ad00, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ed43c | 7 |
| expr_15 | ExprNode | (ram, 0xa9ad1c, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ed440 | 8 |
| expr_17 | ExprNode | (ram, 0xa9ad38, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ed444 | 9 |
| expr_19 | ExprNode | (ram, 0xa9ad54, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ed448 | 10 |
| expr_21 | ExprNode | (ram, 0xa9ad70, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ed44c | 11 |
| expr_23 | ExprNode | (ram, 0xa9ad8c, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ed450 | 12 |
| expr_25 | ExprNode | (ram, 0xa9ada8, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ed454 | 13 |
| expr_27 | ExprNode | (ram, 0xa9adc4, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ed458 | 14 |
| expr_29 | ExprNode | (ram, 0xa9ade0, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ed45c | 15 |
| expr_31 | ExprNode | (ram, 0xa9adfc, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | return | 0x4ed460 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ed460 | 17 |
| expr_35 | ExprNode | (ram, 0xa9ac58, 1) (ram, 0xa9ac58, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ed460 | 18 |
| expr_37 | ExprNode | (ram, 0xa9ac74, 1) (ram, 0xa9ac74, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ed460 | 19 |
| expr_39 | ExprNode | (ram, 0xa9ac90, 1) (ram, 0xa9ac90, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ed460 | 20 |
| expr_41 | ExprNode | (ram, 0xa9acac, 1) (ram, 0xa9acac, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ed460 | 21 |
| expr_43 | ExprNode | (ram, 0xa9acc8, 1) (ram, 0xa9acc8, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ed460 | 22 |
| expr_45 | ExprNode | (ram, 0xa9ace4, 1) (ram, 0xa9ace4, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ed460 | 23 |
| expr_47 | ExprNode | (ram, 0xa9ad00, 1) (ram, 0xa9ad00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ed460 | 24 |
| expr_49 | ExprNode | (ram, 0xa9ad1c, 1) (ram, 0xa9ad1c, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ed460 | 25 |
| expr_51 | ExprNode | (ram, 0xa9ad38, 1) (ram, 0xa9ad38, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ed460 | 26 |
| expr_53 | ExprNode | (ram, 0xa9ad54, 1) (ram, 0xa9ad54, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ed460 | 27 |
| expr_55 | ExprNode | (ram, 0xa9ad70, 1) (ram, 0xa9ad70, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ed460 | 28 |
| expr_57 | ExprNode | (ram, 0xa9ad8c, 1) (ram, 0xa9ad8c, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ed460 | 29 |
| expr_59 | ExprNode | (ram, 0xa9ada8, 1) (ram, 0xa9ada8, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ed460 | 30 |
| expr_61 | ExprNode | (ram, 0xa9adc4, 1) (ram, 0xa9adc4, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ed460 | 31 |
| expr_63 | ExprNode | (ram, 0xa9ade0, 1) (ram, 0xa9ade0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ed460 | 32 |
| expr_65 | ExprNode | (ram, 0xa9adfc, 1) (ram, 0xa9adfc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ed420 | (ram, 0xa9ac58, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ac58, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x4ed424 | (ram, 0xa9ac74, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ac74, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x4ed428 | (ram, 0xa9ac90, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ac90, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x4ed42c | (ram, 0xa9acac, 1) = copy((const, 0x0, 1)) | (ram, 0xa9acac, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x4ed430 | (ram, 0xa9acc8, 1) = copy((const, 0x0, 1)) | (ram, 0xa9acc8, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x4ed434 | (ram, 0xa9ace4, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ace4, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x4ed438 | (ram, 0xa9ad00, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ad00, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x4ed43c | (ram, 0xa9ad1c, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ad1c, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x4ed440 | (ram, 0xa9ad38, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ad38, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x4ed444 | (ram, 0xa9ad54, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ad54, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x4ed448 | (ram, 0xa9ad70, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ad70, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x4ed44c | (ram, 0xa9ad8c, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ad8c, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x4ed450 | (ram, 0xa9ada8, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ada8, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x4ed454 | (ram, 0xa9adc4, 1) = copy((const, 0x0, 1)) | (ram, 0xa9adc4, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x4ed458 | (ram, 0xa9ade0, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ade0, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x4ed45c | (ram, 0xa9adfc, 1) = copy((const, 0x0, 1)) | (ram, 0xa9adfc, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x4ed460 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x4ed460 | (ram, 0xa9ac58, 1) = copy((ram, 0xa9ac58, 1)) | (ram, 0xa9ac58, 1) | (ram, 0xa9ac58, 1) | inferred |
| 18 | 0x4ed460 | (ram, 0xa9ac74, 1) = copy((ram, 0xa9ac74, 1)) | (ram, 0xa9ac74, 1) | (ram, 0xa9ac74, 1) | inferred |
| 19 | 0x4ed460 | (ram, 0xa9ac90, 1) = copy((ram, 0xa9ac90, 1)) | (ram, 0xa9ac90, 1) | (ram, 0xa9ac90, 1) | inferred |
| 20 | 0x4ed460 | (ram, 0xa9acac, 1) = copy((ram, 0xa9acac, 1)) | (ram, 0xa9acac, 1) | (ram, 0xa9acac, 1) | inferred |
| 21 | 0x4ed460 | (ram, 0xa9acc8, 1) = copy((ram, 0xa9acc8, 1)) | (ram, 0xa9acc8, 1) | (ram, 0xa9acc8, 1) | inferred |
| 22 | 0x4ed460 | (ram, 0xa9ace4, 1) = copy((ram, 0xa9ace4, 1)) | (ram, 0xa9ace4, 1) | (ram, 0xa9ace4, 1) | inferred |
| 23 | 0x4ed460 | (ram, 0xa9ad00, 1) = copy((ram, 0xa9ad00, 1)) | (ram, 0xa9ad00, 1) | (ram, 0xa9ad00, 1) | inferred |
| 24 | 0x4ed460 | (ram, 0xa9ad1c, 1) = copy((ram, 0xa9ad1c, 1)) | (ram, 0xa9ad1c, 1) | (ram, 0xa9ad1c, 1) | inferred |
| 25 | 0x4ed460 | (ram, 0xa9ad38, 1) = copy((ram, 0xa9ad38, 1)) | (ram, 0xa9ad38, 1) | (ram, 0xa9ad38, 1) | inferred |
| 26 | 0x4ed460 | (ram, 0xa9ad54, 1) = copy((ram, 0xa9ad54, 1)) | (ram, 0xa9ad54, 1) | (ram, 0xa9ad54, 1) | inferred |
| 27 | 0x4ed460 | (ram, 0xa9ad70, 1) = copy((ram, 0xa9ad70, 1)) | (ram, 0xa9ad70, 1) | (ram, 0xa9ad70, 1) | inferred |
| 28 | 0x4ed460 | (ram, 0xa9ad8c, 1) = copy((ram, 0xa9ad8c, 1)) | (ram, 0xa9ad8c, 1) | (ram, 0xa9ad8c, 1) | inferred |
| 29 | 0x4ed460 | (ram, 0xa9ada8, 1) = copy((ram, 0xa9ada8, 1)) | (ram, 0xa9ada8, 1) | (ram, 0xa9ada8, 1) | inferred |
| 30 | 0x4ed460 | (ram, 0xa9adc4, 1) = copy((ram, 0xa9adc4, 1)) | (ram, 0xa9adc4, 1) | (ram, 0xa9adc4, 1) | inferred |
| 31 | 0x4ed460 | (ram, 0xa9ade0, 1) = copy((ram, 0xa9ade0, 1)) | (ram, 0xa9ade0, 1) | (ram, 0xa9ade0, 1) | inferred |
| 32 | 0x4ed460 | (ram, 0xa9adfc, 1) = copy((ram, 0xa9adfc, 1)) | (ram, 0xa9adfc, 1) | (ram, 0xa9adfc, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ed418\n0x4ed460"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ed418 | 0x4ed460 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ed418\n0x4ed463"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ed418 | 0x4ed463 | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearScriptRoadBlocks["ClearScriptRoadBlocks"]
    ClearScriptRoadBlocks_caller["ClearScriptRoadBlocks"]
    ClearScriptRoadBlocks_caller --> ClearScriptRoadBlocks
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearScriptRoadBlocks` | `CRoadBlocks` | `0x327e80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944ff0` | — | — | DATA | No | Yes |
| `0x327e8c` | CRoadBlocks::ClearScriptRoadBlocks | CRoadBlocks | COMPUTED_CALL | Yes | Yes |
| `0x872800` | — | — | INDIRECTION | No | Yes |
| `0x8b81c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CRoadBlocks::ClearScriptRoadBlocks | CRoadBlocks | DATA | Yes | Yes |

## Class Context: `CRoadBlocks`

```mermaid
classDiagram
    class CRoadBlocks {
        undefined ?
        Init()
        GenerateRoadBlockPedsForCar()
        RegisterScriptRoadBlock()
        ClearScriptRoadBlocks()
        GenerateRoadBlocks()
    }
    note "No inheritance relations found"
```

