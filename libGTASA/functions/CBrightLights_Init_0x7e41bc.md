# Function: `Init`

> **Qualified Name:** `CBrightLights::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e41bc` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CBrightLights` |
| **Class** | `CBrightLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7e41bc` .. `0x7e41cb` |

## Function Metadata

**Comment:**

specialfx.cpp:1884
DWARF DIE: 128ecaa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e41bc
 * Qualified namespace: CBrightLights
 * Class / struct (namespace): CBrightLights
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* specialfx.cpp:1884
   DWARF DIE: 128ecaa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CBrightLights::Init(void)

{
  NumBrightLights = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e41c4` | **COPY** | `(ram, 0xdfa920, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7e41c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x7e41c8` | **COPY** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e41bc | — |
| stmt_0 | StmtNode | assignment | 0x7e41c4 | 0 |
| expr_1 | ExprNode | (ram, 0xdfa920, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x7e41c8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e41c8 | 2 |
| expr_5 | ExprNode | (ram, 0xdfa920, 4) (ram, 0xdfa920, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e41c4 | (ram, 0xdfa920, 4) = copy((const, 0x0, 4)) | (ram, 0xdfa920, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7e41c8 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x7e41c8 | (ram, 0xdfa920, 4) = copy((ram, 0xdfa920, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e41bc\n0x7e41c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e41bc | 0x7e41c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e41bc\n0x7e41cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e41bc | 0x7e41cb | 4 |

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
| `0x886b80` | — | — | INDIRECTION | No | Yes |
| `0x90c190` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CBrightLights::Init | CBrightLights | DATA | Yes | Yes |

## Class Context: `CBrightLights`

```mermaid
classDiagram
    class CBrightLights {
        undefined ?
        RegisterOne()
        RenderOutGeometryBuffer()
        Init()
        Render()
        RenderOutGeometryBuffer()
    }
    note "No inheritance relations found"
```

