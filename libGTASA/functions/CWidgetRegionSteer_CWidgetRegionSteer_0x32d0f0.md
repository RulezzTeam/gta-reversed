# Function: `CWidgetRegionSteer`

> **Qualified Name:** `CWidgetRegionSteer::CWidgetRegionSteer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d0f0` |
| **Signature** | `void CWidgetRegionSteer(CWidgetRegionSteer * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSteer` |
| **Class** | `CWidgetRegionSteer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d0f0` .. `0x32d0ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d0f0
 * Qualified namespace: CWidgetRegionSteer
 * Class / struct (namespace): CWidgetRegionSteer
 * Signature: void CWidgetRegionSteer(CWidgetRegionSteer * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegionSteer @ 0x483a98 | CWidgetRegionSteer
 * TYPE: char * | char
 * TYPE: CWidgetRegionSteer * | CWidgetRegionSteer
 * TYPE: WidgetPosition * | WidgetPosition
 */

/* WARNING: Struct "CWidgetRegionSteer": ignoring overlapping field "m_fTouchLimit" */

void __thiscall
CWidgetRegionSteer::CWidgetRegionSteer
          (CWidgetRegionSteer *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetRegionSteer(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d0fc` | **CALL** | `` | `(ram, 0x483a98, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32d0fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszSprite | char * | 1 |
| this | CWidgetRegionSteer * | 1 |
| WidgetPos | WidgetPosition * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d0f0 | — |
| stmt_0 | StmtNode | call | 0x32d0fc | 0 |
| expr_1 | ExprNode | None (ram, 0x483a98, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32d0fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d0fc | (ram, 0x483a98, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x483a98, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32d0fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d0f0\n0x32d0fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d0f0 | 0x32d0fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d0f0\n0x32d0ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d0f0 | 0x32d0ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszSprite | char * |
| parameter | this | CWidgetRegionSteer * |
| parameter | WidgetPos | WidgetPosition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x483a98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionSteer["CWidgetRegionSteer"]
    SetupSteeringMode_caller["SetupSteeringMode"]
    SetupSteeringMode_caller --> CWidgetRegionSteer
    CWidgetRegionSteer_callee["CWidgetRegionSteer"]
    CWidgetRegionSteer -->|"call"| CWidgetRegionSteer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupSteeringMode` | `CTouchInterface` | `0x46f018` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegionSteer` | `CWidgetRegionSteer` | `0x483a98` | `0x32d0fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46f1a0` | CTouchInterface::SetupSteeringMode | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CWidgetRegionSteer::CWidgetRegionSteer | CWidgetRegionSteer | DATA | Yes | Yes |

## Class Context: `CWidgetRegionSteer`

```mermaid
classDiagram
    class CWidgetRegionSteer {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSteer()
        CWidgetRegionSteer()
        virtual Update()
        ClampInternalTouchAnchor()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a850`
