# Function: `~CCustomBuildingDNPipeline`

> **Qualified Name:** `CCustomBuildingDNPipeline::~CCustomBuildingDNPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b7ac` |
| **Signature** | `void ~CCustomBuildingDNPipeline(CCustomBuildingDNPipeline * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x48b7ac` .. `0x48b7af` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:36
DWARF DIE: 450181
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CCustomBuildingDNPipeline(CCustomBuildingDNPipeline * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b7ac
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: void ~CCustomBuildingDNPipeline(CCustomBuildingDNPipeline * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCustomBuildingDNPipeline * | CCustomBuildingDNPipeline
 */

/* CustomBuildingDNPipeline.cpp:36
   DWARF DIE: 450181
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CCustomBuildingDNPipeline(CCustomBuildingDNPipeline * this) */

void __thiscall
CCustomBuildingDNPipeline::~CCustomBuildingDNPipeline(CCustomBuildingDNPipeline *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b7ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CCustomBuildingDNPipeline * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b7ac | — |
| stmt_0 | StmtNode | return | 0x48b7ac | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b7ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b7ac\n0x48b7ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b7ac | 0x48b7ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b7ac\n0x48b7af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b7ac | 0x48b7af | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCustomBuildingDNPipeline * |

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
| `0x870420` | — | — | INDIRECTION | No | Yes |
| `0x8ae7b0` | — | — | DATA | No | Yes |

## Class Context: `CCustomBuildingDNPipeline`

```mermaid
classDiagram
    class CCustomBuildingDNPipeline {
        undefined ?
        ExtraVertColourPluginAttach()
        DestroyPipe()
        CustomPipeAtomicSetup()
        GetExtraVertColourPtr()
        CreatePipe()
    }
    note "No inheritance relations found"
```

