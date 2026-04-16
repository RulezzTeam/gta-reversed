# Function: `Init`

> **Qualified Name:** `CRopes::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7c0c` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRopes` |
| **Class** | `CRopes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5f7c0c` .. `0x5f7c53` |

## Function Metadata

**Comment:**

Ropes.cpp:39
DWARF DIE: a8db70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f7c0c
 * Qualified namespace: CRopes
 * Class / struct (namespace): CRopes
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Ropes.cpp:39
   DWARF DIE: a8db70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRopes::Init(void)

{
                    /* Unresolved local var: Int32 C@[???] */
  aRopes[0].RopeType = '\0';
  aRopes[1].RopeType = '\0';
  aRopes[2].RopeType = '\0';
  aRopes[3].RopeType = '\0';
  aRopes[4].RopeType = '\0';
  aRopes[5].RopeType = '\0';
  aRopes[6].RopeType = '\0';
  aRopes[7].RopeType = '\0';
  PlayerControlsCrane = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f7c2c` | **COPY** | `(ram, 0xcd4189, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x5f7c30` | **COPY** | `(ram, 0xcd44c9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x5f7c34` | **COPY** | `(ram, 0xcd4809, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x5f7c38` | **COPY** | `(ram, 0xcd4b49, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x5f7c3c` | **COPY** | `(ram, 0xcd4e89, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x5f7c40` | **COPY** | `(ram, 0xcd51c9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x5f7c44` | **COPY** | `(ram, 0xcd5509, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x5f7c48` | **COPY** | `(ram, 0xcd5849, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x5f7c4c` | **COPY** | `(ram, 0xcd5850, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x5f7c50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x5f7c50` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 11 | `0x5f7c50` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 12 | `0x5f7c50` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 13 | `0x5f7c50` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 14 | `0x5f7c50` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 15 | `0x5f7c50` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 16 | `0x5f7c50` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 17 | `0x5f7c50` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 18 | `0x5f7c50` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f7c0c | — |
| stmt_0 | StmtNode | assignment | 0x5f7c2c | 0 |
| expr_1 | ExprNode | (ram, 0xcd4189, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f7c30 | 1 |
| expr_3 | ExprNode | (ram, 0xcd44c9, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f7c34 | 2 |
| expr_5 | ExprNode | (ram, 0xcd4809, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f7c38 | 3 |
| expr_7 | ExprNode | (ram, 0xcd4b49, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f7c3c | 4 |
| expr_9 | ExprNode | (ram, 0xcd4e89, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f7c40 | 5 |
| expr_11 | ExprNode | (ram, 0xcd51c9, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f7c44 | 6 |
| expr_13 | ExprNode | (ram, 0xcd5509, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f7c48 | 7 |
| expr_15 | ExprNode | (ram, 0xcd5849, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f7c4c | 8 |
| expr_17 | ExprNode | (ram, 0xcd5850, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | return | 0x5f7c50 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f7c50 | 10 |
| expr_21 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f7c50 | 11 |
| expr_23 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f7c50 | 12 |
| expr_25 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f7c50 | 13 |
| expr_27 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f7c50 | 14 |
| expr_29 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f7c50 | 15 |
| expr_31 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f7c50 | 16 |
| expr_33 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f7c50 | 17 |
| expr_35 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f7c50 | 18 |
| expr_37 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f7c2c | (ram, 0xcd4189, 1) = copy((const, 0x0, 1)) | (ram, 0xcd4189, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x5f7c30 | (ram, 0xcd44c9, 1) = copy((const, 0x0, 1)) | (ram, 0xcd44c9, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x5f7c34 | (ram, 0xcd4809, 1) = copy((const, 0x0, 1)) | (ram, 0xcd4809, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x5f7c38 | (ram, 0xcd4b49, 1) = copy((const, 0x0, 1)) | (ram, 0xcd4b49, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x5f7c3c | (ram, 0xcd4e89, 1) = copy((const, 0x0, 1)) | (ram, 0xcd4e89, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x5f7c40 | (ram, 0xcd51c9, 1) = copy((const, 0x0, 1)) | (ram, 0xcd51c9, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x5f7c44 | (ram, 0xcd5509, 1) = copy((const, 0x0, 1)) | (ram, 0xcd5509, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x5f7c48 | (ram, 0xcd5849, 1) = copy((const, 0x0, 1)) | (ram, 0xcd5849, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x5f7c4c | (ram, 0xcd5850, 4) = copy((const, 0x0, 4)) | (ram, 0xcd5850, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x5f7c50 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x5f7c50 | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 11 | 0x5f7c50 | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 12 | 0x5f7c50 | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 13 | 0x5f7c50 | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 14 | 0x5f7c50 | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 15 | 0x5f7c50 | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 16 | 0x5f7c50 | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 17 | 0x5f7c50 | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 18 | 0x5f7c50 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7c0c\n0x5f7c50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7c0c | 0x5f7c50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7c0c\n0x5f7c53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f7c0c | 0x5f7c53 | 18 |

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
| `Init` | `CRopes` | `0x32a9c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946590` | — | — | DATA | No | Yes |
| `0x32a9cc` | CRopes::Init | CRopes | COMPUTED_CALL | Yes | Yes |
| `0x879538` | — | — | INDIRECTION | No | Yes |
| `0x8d3798` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CRopes::Init | CRopes | DATA | Yes | Yes |

## Class Context: `CRopes`

```mermaid
classDiagram
    class CRopes {
        undefined ?
        FindRope()
        RegisterRope()
        Update()
        FindCoorsAlongRope()
        IsCarriedByRope()
    }
    note "No inheritance relations found"
```

