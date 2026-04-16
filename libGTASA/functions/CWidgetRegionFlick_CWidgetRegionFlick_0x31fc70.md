# Function: `CWidgetRegionFlick`

> **Qualified Name:** `CWidgetRegionFlick::CWidgetRegionFlick`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fc70` |
| **Signature** | `void CWidgetRegionFlick(CWidgetRegionFlick * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionFlick` |
| **Class** | `CWidgetRegionFlick` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fc70` .. `0x31fc7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fc70
 * Qualified namespace: CWidgetRegionFlick
 * Class / struct (namespace): CWidgetRegionFlick
 * Signature: void CWidgetRegionFlick(CWidgetRegionFlick * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegionFlick @ 0x480d5c | CWidgetRegionFlick
 * TYPE: CWidgetRegionFlick * | CWidgetRegionFlick
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetRegionFlick": ignoring overlapping field "m_nSteerAmount" */

void __thiscall
CWidgetRegionFlick::CWidgetRegionFlick
          (CWidgetRegionFlick *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetRegionFlick(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fc7c` | **CALL** | `` | `(ram, 0x480d5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31fc7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionFlick * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fc70 | — |
| stmt_0 | StmtNode | call | 0x31fc7c | 0 |
| expr_1 | ExprNode | None (ram, 0x480d5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31fc7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fc7c | (ram, 0x480d5c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x480d5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31fc7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fc70\n0x31fc7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fc70 | 0x31fc7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fc70\n0x31fc7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fc70 | 0x31fc7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionFlick * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x480d5c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionFlick["CWidgetRegionFlick"]
    SetupSteeringMode_caller["SetupSteeringMode"]
    SetupSteeringMode_caller --> CWidgetRegionFlick
    CWidgetRegionFlick_callee["CWidgetRegionFlick"]
    CWidgetRegionFlick -->|"call"| CWidgetRegionFlick_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupSteeringMode` | `CTouchInterface` | `0x46f018` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegionFlick` | `CWidgetRegionFlick` | `0x480d5c` | `0x31fc7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46f1d4` | CTouchInterface::SetupSteeringMode | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWidgetRegionFlick::CWidgetRegionFlick | CWidgetRegionFlick | DATA | Yes | Yes |

## Class Context: `CWidgetRegionFlick`

```mermaid
classDiagram
    class CWidgetRegionFlick {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionFlick()
        CWidgetRegionFlick()
        virtual Update()
        virtual Draw()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929de8`
