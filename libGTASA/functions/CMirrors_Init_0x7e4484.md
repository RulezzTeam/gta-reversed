# Function: `Init`

> **Qualified Name:** `CMirrors::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e4484` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMirrors` |
| **Class** | `CMirrors` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x7e4484` .. `0x7e449f` |

## Function Metadata

**Comment:**

specialfx.cpp:4964
DWARF DIE: 128ee75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e4484
 * Qualified namespace: CMirrors
 * Class / struct (namespace): CMirrors
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* specialfx.cpp:4964
   DWARF DIE: 128ee75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMirrors::Init(void)

{
  TypeOfMirror = 0;
  MirrorFlags = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e4494` | **COPY** | `(ram, 0xdfe670, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7e4498` | **COPY** | `(ram, 0xdfe674, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7e449c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x7e449c` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 4 | `0x7e449c` | **COPY** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e4484 | — |
| stmt_0 | StmtNode | assignment | 0x7e4494 | 0 |
| expr_1 | ExprNode | (ram, 0xdfe670, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e4498 | 1 |
| expr_3 | ExprNode | (ram, 0xdfe674, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | return | 0x7e449c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e449c | 3 |
| expr_7 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e449c | 4 |
| expr_9 | ExprNode | (ram, 0xdfe674, 4) (ram, 0xdfe674, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e4494 | (ram, 0xdfe670, 4) = copy((const, 0x0, 4)) | (ram, 0xdfe670, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7e4498 | (ram, 0xdfe674, 4) = copy((const, 0x0, 4)) | (ram, 0xdfe674, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7e449c | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x7e449c | (ram, 0xdfe670, 4) = copy((ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4) | inferred |
| 4 | 0x7e449c | (ram, 0xdfe674, 4) = copy((ram, 0xdfe674, 4)) | (ram, 0xdfe674, 4) | (ram, 0xdfe674, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4484\n0x7e449c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e4484 | 0x7e449c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4484\n0x7e449f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e4484 | 0x7e449f | 7 |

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
| `0x886ba0` | — | — | INDIRECTION | No | Yes |
| `0x90c200` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CMirrors::Init | CMirrors | DATA | Yes | Yes |

## Class Context: `CMirrors`

```mermaid
classDiagram
    class CMirrors {
        undefined ?
        RenderReflBuffer()
        RenderMirrorBuffer()
        BeforeMainRender()
        BeforeConstructRenderList()
        RenderReflections()
    }
    note "No inheritance relations found"
```

