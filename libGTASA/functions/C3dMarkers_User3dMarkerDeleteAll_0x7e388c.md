# Function: `User3dMarkerDeleteAll`

> **Qualified Name:** `C3dMarkers::User3dMarkerDeleteAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e388c` |
| **Signature** | `void User3dMarkerDeleteAll(void)` |
| **Return Type** | `void` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7e388c` .. `0x7e38ab` |

## Function Metadata

**Comment:**

specialfx.cpp:216
DWARF DIE: 128e4c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e388c
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: void User3dMarkerDeleteAll(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* specialfx.cpp:216
   DWARF DIE: 128e4c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void C3dMarkers::User3dMarkerDeleteAll(void)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
  ms_user3dMarkers[0].bActive = false;
  ms_user3dMarkers[1].bActive = false;
  ms_user3dMarkers[2].bActive = false;
  ms_user3dMarkers[3].bActive = false;
  ms_user3dMarkers[4].bActive = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e3894` | **COPY** | `(ram, 0xdfe428, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x7e3898` | **COPY** | `(ram, 0xdfe444, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x7e389c` | **COPY** | `(ram, 0xdfe460, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x7e38a0` | **COPY** | `(ram, 0xdfe47c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x7e38a4` | **COPY** | `(ram, 0xdfe498, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x7e38a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x7e38a8` | **COPY** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1)` | Direct copy/assignment of a value |
| 7 | `0x7e38a8` | **COPY** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1)` | Direct copy/assignment of a value |
| 8 | `0x7e38a8` | **COPY** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1)` | Direct copy/assignment of a value |
| 9 | `0x7e38a8` | **COPY** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1)` | Direct copy/assignment of a value |
| 10 | `0x7e38a8` | **COPY** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e388c | — |
| stmt_0 | StmtNode | assignment | 0x7e3894 | 0 |
| expr_1 | ExprNode | (ram, 0xdfe428, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e3898 | 1 |
| expr_3 | ExprNode | (ram, 0xdfe444, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e389c | 2 |
| expr_5 | ExprNode | (ram, 0xdfe460, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e38a0 | 3 |
| expr_7 | ExprNode | (ram, 0xdfe47c, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e38a4 | 4 |
| expr_9 | ExprNode | (ram, 0xdfe498, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | return | 0x7e38a8 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e38a8 | 6 |
| expr_13 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e38a8 | 7 |
| expr_15 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e38a8 | 8 |
| expr_17 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e38a8 | 9 |
| expr_19 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e38a8 | 10 |
| expr_21 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e3894 | (ram, 0xdfe428, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe428, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x7e3898 | (ram, 0xdfe444, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe444, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x7e389c | (ram, 0xdfe460, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe460, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x7e38a0 | (ram, 0xdfe47c, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe47c, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x7e38a4 | (ram, 0xdfe498, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe498, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x7e38a8 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x7e38a8 | (ram, 0xdfe428, 1) = copy((ram, 0xdfe428, 1)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1) | inferred |
| 7 | 0x7e38a8 | (ram, 0xdfe444, 1) = copy((ram, 0xdfe444, 1)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1) | inferred |
| 8 | 0x7e38a8 | (ram, 0xdfe460, 1) = copy((ram, 0xdfe460, 1)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1) | inferred |
| 9 | 0x7e38a8 | (ram, 0xdfe47c, 1) = copy((ram, 0xdfe47c, 1)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1) | inferred |
| 10 | 0x7e38a8 | (ram, 0xdfe498, 1) = copy((ram, 0xdfe498, 1)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e388c\n0x7e38a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e388c | 0x7e38a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e388c\n0x7e38ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e388c | 0x7e38ab | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886b30` | — | — | INDIRECTION | No | Yes |
| `0x90c058` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | C3dMarkers::User3dMarkerDeleteAll | C3dMarkers | DATA | Yes | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

