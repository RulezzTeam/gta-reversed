# Function: `CWidgetRegionResponse`

> **Qualified Name:** `CWidgetRegionResponse::CWidgetRegionResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322790` |
| **Signature** | `void CWidgetRegionResponse(CWidgetRegionResponse * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionResponse` |
| **Class** | `CWidgetRegionResponse` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322790` .. `0x32279f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322790
 * Qualified namespace: CWidgetRegionResponse
 * Class / struct (namespace): CWidgetRegionResponse
 * Signature: void CWidgetRegionResponse(CWidgetRegionResponse * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegionResponse @ 0x4828dc | CWidgetRegionResponse
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: CWidgetRegionResponse * | CWidgetRegionResponse
 */

/* WARNING: Struct "CWidgetRegionResponse": ignoring multiple overlapping fields */

void __thiscall
CWidgetRegionResponse::CWidgetRegionResponse
          (CWidgetRegionResponse *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetRegionResponse(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32279c` | **CALL** | `` | `(ram, 0x4828dc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32279c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |
| this | CWidgetRegionResponse * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322790 | — |
| stmt_0 | StmtNode | call | 0x32279c | 0 |
| expr_1 | ExprNode | None (ram, 0x4828dc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32279c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32279c | (ram, 0x4828dc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x4828dc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32279c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322790\n0x32279c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322790 | 0x32279c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322790\n0x32279f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322790 | 0x32279f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | this | CWidgetRegionResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4828dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionResponse["CWidgetRegionResponse"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetRegionResponse
    CWidgetRegionResponse_callee["CWidgetRegionResponse"]
    CWidgetRegionResponse -->|"call"| CWidgetRegionResponse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegionResponse` | `CWidgetRegionResponse` | `0x4828dc` | `0x32279c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46e944` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWidgetRegionResponse::CWidgetRegionResponse | CWidgetRegionResponse | DATA | Yes | Yes |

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
