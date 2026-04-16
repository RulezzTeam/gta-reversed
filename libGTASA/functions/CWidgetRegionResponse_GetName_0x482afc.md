# Function: `GetName`

> **Qualified Name:** `CWidgetRegionResponse::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x482afc` |
| **Signature** | `char * GetName(CWidgetRegionResponse * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetRegionResponse` |
| **Class** | `CWidgetRegionResponse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x482afc` .. `0x482b07` |

## Function Metadata

**Comment:**

WidgetRegionResponse.h:15
DWARF DIE: 3f123c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetRegionResponse * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x482afc
 * Qualified namespace: CWidgetRegionResponse
 * Class / struct (namespace): CWidgetRegionResponse
 * Signature: char * GetName(CWidgetRegionResponse * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRegionResponse * | CWidgetRegionResponse
 */

/* WARNING: Struct "CWidgetRegionResponse": ignoring multiple overlapping fields */
/* WidgetRegionResponse.h:15
   DWARF DIE: 3f123c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetRegionResponse * this) */

char * __thiscall CWidgetRegionResponse::GetName(CWidgetRegionResponse *this)

{
  return "Response";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x482b00` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x844a1a, 8)` | Direct copy/assignment of a value |
| 1 | `0x482b04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionResponse * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetRegionResponse * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x482afc | — |
| stmt_0 | StmtNode | assignment | 0x482b00 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x844a1a, 8) | — | — |
| stmt_2 | StmtNode | return | 0x482b04 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x482b00 | (register, 0x4000, 8) = copy((const, 0x844a1a, 8)) | (register, 0x4000, 8) | (const, 0x844a1a, 8) | inferred |
| 1 | 0x482b04 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482afc\n0x482b04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x482afc | 0x482b04 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482afc\n0x482b07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x482afc | 0x482b07 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fef8` | — | — | INDIRECTION | No | Yes |
| `0x8ad298` | — | — | DATA | No | Yes |
| `0x92a4f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x844000` | — | CWidgetRegionResponse::GetName | CWidgetRegionResponse | DATA | Yes | Yes |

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
