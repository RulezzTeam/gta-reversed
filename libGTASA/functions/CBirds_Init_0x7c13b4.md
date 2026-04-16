# Function: `Init`

> **Qualified Name:** `CBirds::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c13b4` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CBirds` |
| **Class** | `CBirds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x7c13b4` .. `0x7c13ef` |

## Function Metadata

**Comment:**

birds.cpp:695
DWARF DIE: 11f6cd6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c13b4
 * Qualified namespace: CBirds
 * Class / struct (namespace): CBirds
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* birds.cpp:695
   DWARF DIE: 11f6cd6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CBirds::Init(void)

{
                    /* Unresolved local var: Int32 C@[???] */
  aBirds[0].bActive = false;
  aBirds[1].bActive = false;
  aBirds[2].bActive = false;
  aBirds[3].bActive = false;
  aBirds[4].bActive = false;
  aBirds[5].bActive = false;
  NumberOfBirds = 0;
  bHasBirdBeenShot = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c13cc` | **COPY** | `(ram, 0xdc4b57, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x7c13d0` | **COPY** | `(ram, 0xdc4b9b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x7c13d4` | **COPY** | `(ram, 0xdc4bdf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x7c13d8` | **COPY** | `(ram, 0xdc4c23, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x7c13dc` | **COPY** | `(ram, 0xdc4c67, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x7c13e0` | **COPY** | `(ram, 0xdc4cab, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x7c13e4` | **COPY** | `(ram, 0xdc4cb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7c13e8` | **COPY** | `(ram, 0xdc4cb4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x7c13ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x7c13ec` | **COPY** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1)` | Direct copy/assignment of a value |
| 10 | `0x7c13ec` | **COPY** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1)` | Direct copy/assignment of a value |
| 11 | `0x7c13ec` | **COPY** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1)` | Direct copy/assignment of a value |
| 12 | `0x7c13ec` | **COPY** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1)` | Direct copy/assignment of a value |
| 13 | `0x7c13ec` | **COPY** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1)` | Direct copy/assignment of a value |
| 14 | `0x7c13ec` | **COPY** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1)` | Direct copy/assignment of a value |
| 15 | `0x7c13ec` | **COPY** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4)` | Direct copy/assignment of a value |
| 16 | `0x7c13ec` | **COPY** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c13b4 | — |
| stmt_0 | StmtNode | assignment | 0x7c13cc | 0 |
| expr_1 | ExprNode | (ram, 0xdc4b57, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c13d0 | 1 |
| expr_3 | ExprNode | (ram, 0xdc4b9b, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c13d4 | 2 |
| expr_5 | ExprNode | (ram, 0xdc4bdf, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c13d8 | 3 |
| expr_7 | ExprNode | (ram, 0xdc4c23, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c13dc | 4 |
| expr_9 | ExprNode | (ram, 0xdc4c67, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c13e0 | 5 |
| expr_11 | ExprNode | (ram, 0xdc4cab, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c13e4 | 6 |
| expr_13 | ExprNode | (ram, 0xdc4cb0, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c13e8 | 7 |
| expr_15 | ExprNode | (ram, 0xdc4cb4, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | return | 0x7c13ec | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c13ec | 9 |
| expr_19 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c13ec | 10 |
| expr_21 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c13ec | 11 |
| expr_23 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c13ec | 12 |
| expr_25 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c13ec | 13 |
| expr_27 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c13ec | 14 |
| expr_29 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c13ec | 15 |
| expr_31 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c13ec | 16 |
| expr_33 | ExprNode | (ram, 0xdc4cb4, 1) (ram, 0xdc4cb4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c13cc | (ram, 0xdc4b57, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4b57, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x7c13d0 | (ram, 0xdc4b9b, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4b9b, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x7c13d4 | (ram, 0xdc4bdf, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4bdf, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x7c13d8 | (ram, 0xdc4c23, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4c23, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x7c13dc | (ram, 0xdc4c67, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4c67, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x7c13e0 | (ram, 0xdc4cab, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4cab, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x7c13e4 | (ram, 0xdc4cb0, 4) = copy((const, 0x0, 4)) | (ram, 0xdc4cb0, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7c13e8 | (ram, 0xdc4cb4, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4cb4, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x7c13ec | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x7c13ec | (ram, 0xdc4b57, 1) = copy((ram, 0xdc4b57, 1)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1) | inferred |
| 10 | 0x7c13ec | (ram, 0xdc4b9b, 1) = copy((ram, 0xdc4b9b, 1)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1) | inferred |
| 11 | 0x7c13ec | (ram, 0xdc4bdf, 1) = copy((ram, 0xdc4bdf, 1)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1) | inferred |
| 12 | 0x7c13ec | (ram, 0xdc4c23, 1) = copy((ram, 0xdc4c23, 1)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1) | inferred |
| 13 | 0x7c13ec | (ram, 0xdc4c67, 1) = copy((ram, 0xdc4c67, 1)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1) | inferred |
| 14 | 0x7c13ec | (ram, 0xdc4cab, 1) = copy((ram, 0xdc4cab, 1)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1) | inferred |
| 15 | 0x7c13ec | (ram, 0xdc4cb0, 4) = copy((ram, 0xdc4cb0, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4) | inferred |
| 16 | 0x7c13ec | (ram, 0xdc4cb4, 1) = copy((ram, 0xdc4cb4, 1)) | (ram, 0xdc4cb4, 1) | (ram, 0xdc4cb4, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c13b4\n0x7c13ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c13b4 | 0x7c13ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c13b4\n0x7c13ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c13b4 | 0x7c13ef | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CBirds` | `0x3242d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943218` | — | — | DATA | No | Yes |
| `0x3242dc` | CBirds::Init | CBirds | COMPUTED_CALL | Yes | Yes |
| `0x886020` | — | — | INDIRECTION | No | Yes |
| `0x908cf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CBirds::Init | CBirds | DATA | Yes | Yes |

## Class Context: `CBirds`

```mermaid
classDiagram
    class CBirds {
        undefined ?
        HandleGunShot()
        CreateNumberOfBirds()
        Update()
        Render()
        Init()
    }
    note "No inheritance relations found"
```

