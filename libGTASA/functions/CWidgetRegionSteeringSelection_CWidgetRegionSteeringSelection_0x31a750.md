# Function: `CWidgetRegionSteeringSelection`

> **Qualified Name:** `CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a750` |
| **Signature** | `void CWidgetRegionSteeringSelection(CWidgetRegionSteeringSelection * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSteeringSelection` |
| **Class** | `CWidgetRegionSteeringSelection` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a750` .. `0x31a75f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a750
 * Qualified namespace: CWidgetRegionSteeringSelection
 * Class / struct (namespace): CWidgetRegionSteeringSelection
 * Signature: void CWidgetRegionSteeringSelection(CWidgetRegionSteeringSelection * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegionSteeringSelection @ 0x484804 | CWidgetRegionSteeringSelection
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: CWidgetRegionSteeringSelection * | CWidgetRegionSteeringSelection
 */

/* WARNING: Struct "CWidgetRegionSteeringSelection": ignoring overlapping field
   "m_nCurrentSelection" */

void __thiscall
CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection
          (CWidgetRegionSteeringSelection *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetRegionSteeringSelection(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a75c` | **CALL** | `` | `(ram, 0x484804, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31a75c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetRegionSteeringSelection * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a750 | — |
| stmt_0 | StmtNode | call | 0x31a75c | 0 |
| expr_1 | ExprNode | None (ram, 0x484804, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a75c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a75c | (ram, 0x484804, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x484804, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31a75c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a750\n0x31a75c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a750 | 0x31a75c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a750\n0x31a75f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a750 | 0x31a75f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | this | CWidgetRegionSteeringSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x484804, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionSteeringSelection["CWidgetRegionSteeringSelection"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetRegionSteeringSelection
    CWidgetRegionSteeringSelection_callee["CWidgetRegionSteeringSelection"]
    CWidgetRegionSteeringSelection -->|"call"| CWidgetRegionSteeringSelection_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegionSteeringSelection` | `CWidgetRegionSteeringSelection` | `0x484804` | `0x31a75c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46dac0` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | DATA | Yes | Yes |

## Class Context: `CWidgetRegionSteeringSelection`

```mermaid
classDiagram
    class CWidgetRegionSteeringSelection {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSteeringSelection()
        CWidgetRegionSteeringSelection()
        BuildRects()
        virtual Draw()
        DrawButtons()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92aaa0`
