# Function: `Draw`

> **Qualified Name:** `CWidgetRegionResponse::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x482ad4` |
| **Signature** | `void Draw(CWidgetRegionResponse * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionResponse` |
| **Class** | `CWidgetRegionResponse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x482ad4` .. `0x482ad7` |

## Function Metadata

**Comment:**

WidgetRegionResponse.cpp:93
DWARF DIE: 3f11ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Draw(CWidgetRegionResponse * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x482ad4
 * Qualified namespace: CWidgetRegionResponse
 * Class / struct (namespace): CWidgetRegionResponse
 * Signature: void Draw(CWidgetRegionResponse * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRegionResponse * | CWidgetRegionResponse
 */

/* WARNING: Struct "CWidgetRegionResponse": ignoring multiple overlapping fields */
/* WidgetRegionResponse.cpp:93
   DWARF DIE: 3f11ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Draw(CWidgetRegionResponse * this) */

void __thiscall CWidgetRegionResponse::Draw(CWidgetRegionResponse *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x482ad4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetRegionResponse * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x482ad4 | — |
| stmt_0 | StmtNode | return | 0x482ad4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x482ad4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482ad4\n0x482ad4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x482ad4 | 0x482ad4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482ad4\n0x482ad7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x482ad4 | 0x482ad7 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fee8` | — | — | INDIRECTION | No | Yes |
| `0x8ad260` | — | — | DATA | No | Yes |
| `0x92a510` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionResponse`

```mermaid
classDiagram
    class CWidgetRegionResponse {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionResponse()
        CWidgetRegionResponse()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetRegionResponse()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a4d8`
