# Function: `DirectionArrowsInit`

> **Qualified Name:** `C3dMarkers::DirectionArrowsInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e3a7c` |
| **Signature** | `void DirectionArrowsInit(void)` |
| **Return Type** | `void` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7e3a7c` .. `0x7e3a9b` |

## Function Metadata

**Comment:**

specialfx.cpp:313
DWARF DIE: 128e86a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e3a7c
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: void DirectionArrowsInit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* specialfx.cpp:313
   DWARF DIE: 128e86a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void C3dMarkers::DirectionArrowsInit(void)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
  ms_directionArrows[0].bActive = false;
  ms_directionArrows[1].bActive = false;
  ms_directionArrows[2].bActive = false;
  ms_directionArrows[3].bActive = false;
  ms_directionArrows[4].bActive = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e3a84` | **COPY** | `(ram, 0xdfe4b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x7e3a88` | **COPY** | `(ram, 0xdfe4e8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x7e3a8c` | **COPY** | `(ram, 0xdfe518, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x7e3a90` | **COPY** | `(ram, 0xdfe548, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x7e3a94` | **COPY** | `(ram, 0xdfe578, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x7e3a98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x7e3a98` | **COPY** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1)` | Direct copy/assignment of a value |
| 7 | `0x7e3a98` | **COPY** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1)` | Direct copy/assignment of a value |
| 8 | `0x7e3a98` | **COPY** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1)` | Direct copy/assignment of a value |
| 9 | `0x7e3a98` | **COPY** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1)` | Direct copy/assignment of a value |
| 10 | `0x7e3a98` | **COPY** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x7e3a7c | — |
| stmt_0 | StmtNode | assignment | 0x7e3a84 | 0 |
| expr_1 | ExprNode | (ram, 0xdfe4b8, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e3a88 | 1 |
| expr_3 | ExprNode | (ram, 0xdfe4e8, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e3a8c | 2 |
| expr_5 | ExprNode | (ram, 0xdfe518, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e3a90 | 3 |
| expr_7 | ExprNode | (ram, 0xdfe548, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e3a94 | 4 |
| expr_9 | ExprNode | (ram, 0xdfe578, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | return | 0x7e3a98 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e3a98 | 6 |
| expr_13 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e3a98 | 7 |
| expr_15 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e3a98 | 8 |
| expr_17 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e3a98 | 9 |
| expr_19 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e3a98 | 10 |
| expr_21 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e3a84 | (ram, 0xdfe4b8, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe4b8, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x7e3a88 | (ram, 0xdfe4e8, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe4e8, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x7e3a8c | (ram, 0xdfe518, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe518, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x7e3a90 | (ram, 0xdfe548, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe548, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x7e3a94 | (ram, 0xdfe578, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe578, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x7e3a98 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x7e3a98 | (ram, 0xdfe4b8, 1) = copy((ram, 0xdfe4b8, 1)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1) | inferred |
| 7 | 0x7e3a98 | (ram, 0xdfe4e8, 1) = copy((ram, 0xdfe4e8, 1)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1) | inferred |
| 8 | 0x7e3a98 | (ram, 0xdfe518, 1) = copy((ram, 0xdfe518, 1)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1) | inferred |
| 9 | 0x7e3a98 | (ram, 0xdfe548, 1) = copy((ram, 0xdfe548, 1)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1) | inferred |
| 10 | 0x7e3a98 | (ram, 0xdfe578, 1) = copy((ram, 0xdfe578, 1)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e3a7c\n0x7e3a98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e3a7c | 0x7e3a98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e3a7c\n0x7e3a9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e3a7c | 0x7e3a9b | 8 |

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
| `0x886b48` | — | — | INDIRECTION | No | Yes |
| `0x90c0c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | C3dMarkers::DirectionArrowsInit | C3dMarkers | DATA | Yes | Yes |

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

