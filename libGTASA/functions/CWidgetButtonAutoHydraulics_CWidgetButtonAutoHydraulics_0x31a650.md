# Function: `CWidgetButtonAutoHydraulics`

> **Qualified Name:** `CWidgetButtonAutoHydraulics::CWidgetButtonAutoHydraulics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a650` |
| **Signature** | `void CWidgetButtonAutoHydraulics(CWidgetButtonAutoHydraulics * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonAutoHydraulics` |
| **Class** | `CWidgetButtonAutoHydraulics` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a650` .. `0x31a65f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a650
 * Qualified namespace: CWidgetButtonAutoHydraulics
 * Class / struct (namespace): CWidgetButtonAutoHydraulics
 * Signature: void CWidgetButtonAutoHydraulics(CWidgetButtonAutoHydraulics * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButtonAutoHydraulics @ 0x475ebc | CWidgetButtonAutoHydraulics
 * TYPE: CWidgetButtonAutoHydraulics * | CWidgetButtonAutoHydraulics
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonAutoHydraulics": ignoring overlapping field "m_bIsPlayerOnAMission"
    */

void __thiscall
CWidgetButtonAutoHydraulics::CWidgetButtonAutoHydraulics
          (CWidgetButtonAutoHydraulics *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetButtonAutoHydraulics(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a65c` | **CALL** | `` | `(ram, 0x475ebc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31a65c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonAutoHydraulics * | 1 |
| pszSprite | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a650 | — |
| stmt_0 | StmtNode | call | 0x31a65c | 0 |
| expr_1 | ExprNode | None (ram, 0x475ebc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a65c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a65c | (ram, 0x475ebc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x475ebc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31a65c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a650\n0x31a65c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a650 | 0x31a65c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a650\n0x31a65f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a650 | 0x31a65f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonAutoHydraulics * |
| parameter | pszSprite | char * |
| parameter | WidgetPos | WidgetPosition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x475ebc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonAutoHydraulics["CWidgetButtonAutoHydraulics"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetButtonAutoHydraulics
    CWidgetButtonAutoHydraulics_callee["CWidgetButtonAutoHydraulics"]
    CWidgetButtonAutoHydraulics -->|"call"| CWidgetButtonAutoHydraulics_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButtonAutoHydraulics` | `CWidgetButtonAutoHydraulics` | `0x475ebc` | `0x31a65c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46d344` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CWidgetButtonAutoHydraulics::CWidgetButtonAutoHydraulics | CWidgetButtonAutoHydraulics | DATA | Yes | Yes |

## Class Context: `CWidgetButtonAutoHydraulics`

```mermaid
classDiagram
    class CWidgetButtonAutoHydraulics {
        CWidgetButton super_CWidgetButton
        Bool8 m_bIsPlayerOnAMission
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonAutoHydraulics()
        CWidgetButtonAutoHydraulics()
        virtual Update()
        virtual ~CWidgetButtonAutoHydraulics()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928210`
