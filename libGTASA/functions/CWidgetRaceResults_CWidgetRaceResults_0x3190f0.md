# Function: `CWidgetRaceResults`

> **Qualified Name:** `CWidgetRaceResults::CWidgetRaceResults`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3190f0` |
| **Signature** | `void CWidgetRaceResults(CWidgetRaceResults * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRaceResults` |
| **Class** | `CWidgetRaceResults` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3190f0` .. `0x3190ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3190f0
 * Qualified namespace: CWidgetRaceResults
 * Class / struct (namespace): CWidgetRaceResults
 * Signature: void CWidgetRaceResults(CWidgetRaceResults * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRaceResults @ 0x47edbc | CWidgetRaceResults
 * TYPE: CWidgetRaceResults * | CWidgetRaceResults
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 */

/* WARNING: Struct "CWidgetRaceResults": ignoring overlapping field "m_DataCell" */

void __thiscall
CWidgetRaceResults::CWidgetRaceResults
          (CWidgetRaceResults *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetRaceResults(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3190fc` | **CALL** | `` | `(ram, 0x47edbc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3190fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetRaceResults * | 1 |
| pszSprite | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3190f0 | — |
| stmt_0 | StmtNode | call | 0x3190fc | 0 |
| expr_1 | ExprNode | None (ram, 0x47edbc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3190fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3190fc | (ram, 0x47edbc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x47edbc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3190fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3190f0\n0x3190fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3190f0 | 0x3190fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3190f0\n0x3190ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3190f0 | 0x3190ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRaceResults * |
| parameter | pszSprite | char * |
| parameter | WidgetPos | WidgetPosition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47edbc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRaceResults["CWidgetRaceResults"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetRaceResults
    CWidgetRaceResults_callee["CWidgetRaceResults"]
    CWidgetRaceResults -->|"call"| CWidgetRaceResults_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRaceResults` | `CWidgetRaceResults` | `0x47edbc` | `0x3190fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46eb18` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CWidgetRaceResults::CWidgetRaceResults | CWidgetRaceResults | DATA | Yes | Yes |

## Class Context: `CWidgetRaceResults`

```mermaid
classDiagram
    class CWidgetRaceResults {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRaceResults()
        CWidgetRaceResults()
        virtual Update()
        virtual Draw()
        RenderTitleText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9294a8`
