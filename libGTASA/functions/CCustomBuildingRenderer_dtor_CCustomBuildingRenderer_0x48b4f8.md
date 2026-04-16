# Function: `~CCustomBuildingRenderer`

> **Qualified Name:** `CCustomBuildingRenderer::~CCustomBuildingRenderer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b4f8` |
| **Signature** | `void ~CCustomBuildingRenderer(CCustomBuildingRenderer * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomBuildingRenderer` |
| **Class** | `CCustomBuildingRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x48b4f8` .. `0x48b4fb` |

## Function Metadata

**Comment:**

CustomBuildingRenderer.cpp:50
DWARF DIE: 44bb31
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CCustomBuildingRenderer(CCustomBuildingRenderer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b4f8
 * Qualified namespace: CCustomBuildingRenderer
 * Class / struct (namespace): CCustomBuildingRenderer
 * Signature: void ~CCustomBuildingRenderer(CCustomBuildingRenderer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCustomBuildingRenderer * | CCustomBuildingRenderer
 */

/* CustomBuildingRenderer.cpp:50
   DWARF DIE: 44bb31
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CCustomBuildingRenderer(CCustomBuildingRenderer * this) */

void __thiscall CCustomBuildingRenderer::~CCustomBuildingRenderer(CCustomBuildingRenderer *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b4f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCustomBuildingRenderer * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b4f8 | — |
| stmt_0 | StmtNode | return | 0x48b4f8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b4f8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b4f8\n0x48b4f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b4f8 | 0x48b4f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b4f8\n0x48b4fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b4f8 | 0x48b4fb | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCustomBuildingRenderer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8703d8` | — | — | INDIRECTION | No | Yes |
| `0x8ae6b0` | — | — | DATA | No | Yes |

## Class Context: `CCustomBuildingRenderer`

```mermaid
classDiagram
    class CCustomBuildingRenderer {
        undefined ?
        Shutdown()
        Initialise()
        IsCBPCPipelineAttached()
        AtomicSetup()
        Update()
    }
    note "No inheritance relations found"
```

