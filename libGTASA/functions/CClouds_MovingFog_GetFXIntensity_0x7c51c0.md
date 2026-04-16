# Function: `MovingFog_GetFXIntensity`

> **Qualified Name:** `CClouds::MovingFog_GetFXIntensity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c51c0` |
| **Signature** | `float MovingFog_GetFXIntensity(void)` |
| **Return Type** | `float` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7c51c0` .. `0x7c51cf` |

## Function Metadata

**Comment:**

clouds.cpp:2360
DWARF DIE: 120530b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c51c0
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: float MovingFog_GetFXIntensity(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* clouds.cpp:2360
   DWARF DIE: 120530b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CClouds::MovingFog_GetFXIntensity(void)

{
  return CWeather::Foggyness_SF;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c51c8` | **COPY** | `(register, 0x5000, 4)` | `(ram, 0xe2170c, 4)` | Direct copy/assignment of a value |
| 1 | `0x7c51cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 2 | `0x7c51cc` | **COPY** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x7c51c0 | — |
| stmt_0 | StmtNode | assignment | 0x7c51c8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xe2170c, 4) | — | — |
| stmt_2 | StmtNode | return | 0x7c51cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c51cc | 2 |
| expr_5 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c51c8 | (register, 0x5000, 4) = copy((ram, 0xe2170c, 4)) | (register, 0x5000, 4) | (ram, 0xe2170c, 4) | inferred |
| 1 | 0x7c51cc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x7c51cc | (ram, 0xe2170c, 4) = copy((ram, 0xe2170c, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c51c0\n0x7c51cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c51c0 | 0x7c51cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c51c0\n0x7c51cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c51c0 | 0x7c51cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8860c0` | — | — | INDIRECTION | No | Yes |
| `0x909088` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CClouds::MovingFog_GetFXIntensity | CClouds | DATA | Yes | Yes |

## Class Context: `CClouds`

```mermaid
classDiagram
    class CClouds {
        undefined ?
        Update()
        RenderSkyPolys()
        Init()
        RenderBottomFromHeight()
        Render()
    }
    note "No inheritance relations found"
```

