# Function: `CWidgetButtonHydraulics`

> **Qualified Name:** `CWidgetButtonHydraulics::CWidgetButtonHydraulics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323ad0` |
| **Signature** | `void CWidgetButtonHydraulics(CWidgetButtonHydraulics * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonHydraulics` |
| **Class** | `CWidgetButtonHydraulics` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323ad0` .. `0x323adf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323ad0
 * Qualified namespace: CWidgetButtonHydraulics
 * Class / struct (namespace): CWidgetButtonHydraulics
 * Signature: void CWidgetButtonHydraulics(CWidgetButtonHydraulics * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButtonHydraulics @ 0x4748a8 | CWidgetButtonHydraulics
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: CWidgetButtonHydraulics * | CWidgetButtonHydraulics
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonHydraulics": ignoring overlapping field "m_eHydraulicState" */

void __thiscall
CWidgetButtonHydraulics::CWidgetButtonHydraulics
          (CWidgetButtonHydraulics *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetButtonHydraulics(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323adc` | **CALL** | `` | `(ram, 0x4748a8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x323adc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetButtonHydraulics * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323ad0 | — |
| stmt_0 | StmtNode | call | 0x323adc | 0 |
| expr_1 | ExprNode | None (ram, 0x4748a8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x323adc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323adc | (ram, 0x4748a8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x4748a8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x323adc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ad0\n0x323adc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323ad0 | 0x323adc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ad0\n0x323adf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323ad0 | 0x323adf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | this | CWidgetButtonHydraulics * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4748a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonHydraulics["CWidgetButtonHydraulics"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetButtonHydraulics
    CWidgetButtonHydraulics_callee["CWidgetButtonHydraulics"]
    CWidgetButtonHydraulics -->|"call"| CWidgetButtonHydraulics_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButtonHydraulics` | `CWidgetButtonHydraulics` | `0x4748a8` | `0x323adc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46d328` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWidgetButtonHydraulics::CWidgetButtonHydraulics | CWidgetButtonHydraulics | DATA | Yes | Yes |

## Class Context: `CWidgetButtonHydraulics`

```mermaid
classDiagram
    class CWidgetButtonHydraulics {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonHydraulics()
        CWidgetButtonHydraulics()
        virtual Draw()
        virtual Update()
        virtual ~CWidgetButtonHydraulics()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927558`
