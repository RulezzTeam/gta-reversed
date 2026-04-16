# Function: `Init`

> **Qualified Name:** `CMotionBlurStreaks::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e41a0` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMotionBlurStreaks` |
| **Class** | `CMotionBlurStreaks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x7e41a0` .. `0x7e41bb` |

## Function Metadata

**Comment:**

specialfx.cpp:1632
DWARF DIE: 128ec91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e41a0
 * Qualified namespace: CMotionBlurStreaks
 * Class / struct (namespace): CMotionBlurStreaks
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* specialfx.cpp:1632
   DWARF DIE: 128ec91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMotionBlurStreaks::Init(void)

{
                    /* Unresolved local var: Int32 i@[???] */
  aStreaks[0].ID = 0;
  aStreaks[1].ID = 0;
  aStreaks[2].ID = 0;
  aStreaks[3].ID = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e41a8` | **COPY** | `(ram, 0xdfa7c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7e41ac` | **COPY** | `(ram, 0xdfa818, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x7e41b0` | **COPY** | `(ram, 0xdfa870, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x7e41b4` | **COPY** | `(ram, 0xdfa8c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x7e41b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x7e41b8` | **COPY** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8)` | Direct copy/assignment of a value |
| 6 | `0x7e41b8` | **COPY** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8)` | Direct copy/assignment of a value |
| 7 | `0x7e41b8` | **COPY** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8)` | Direct copy/assignment of a value |
| 8 | `0x7e41b8` | **COPY** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e41a0 | — |
| stmt_0 | StmtNode | assignment | 0x7e41a8 | 0 |
| expr_1 | ExprNode | (ram, 0xdfa7c0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e41ac | 1 |
| expr_3 | ExprNode | (ram, 0xdfa818, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e41b0 | 2 |
| expr_5 | ExprNode | (ram, 0xdfa870, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e41b4 | 3 |
| expr_7 | ExprNode | (ram, 0xdfa8c8, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | return | 0x7e41b8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e41b8 | 5 |
| expr_11 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e41b8 | 6 |
| expr_13 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e41b8 | 7 |
| expr_15 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e41b8 | 8 |
| expr_17 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e41a8 | (ram, 0xdfa7c0, 8) = copy((const, 0x0, 8)) | (ram, 0xdfa7c0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7e41ac | (ram, 0xdfa818, 8) = copy((const, 0x0, 8)) | (ram, 0xdfa818, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x7e41b0 | (ram, 0xdfa870, 8) = copy((const, 0x0, 8)) | (ram, 0xdfa870, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x7e41b4 | (ram, 0xdfa8c8, 8) = copy((const, 0x0, 8)) | (ram, 0xdfa8c8, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x7e41b8 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x7e41b8 | (ram, 0xdfa7c0, 8) = copy((ram, 0xdfa7c0, 8)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8) | inferred |
| 6 | 0x7e41b8 | (ram, 0xdfa818, 8) = copy((ram, 0xdfa818, 8)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8) | inferred |
| 7 | 0x7e41b8 | (ram, 0xdfa870, 8) = copy((ram, 0xdfa870, 8)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8) | inferred |
| 8 | 0x7e41b8 | (ram, 0xdfa8c8, 8) = copy((ram, 0xdfa8c8, 8)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e41a0\n0x7e41b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e41a0 | 0x7e41b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e41a0\n0x7e41bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e41a0 | 0x7e41bb | 7 |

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
| `0x886b78` | — | — | INDIRECTION | No | Yes |
| `0x90c178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CMotionBlurStreaks::Init | CMotionBlurStreaks | DATA | Yes | Yes |

## Class Context: `CMotionBlurStreaks`

```mermaid
classDiagram
    class CMotionBlurStreaks {
        undefined ?
        RegisterStreak()
        Init()
        RegisterStreak()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

