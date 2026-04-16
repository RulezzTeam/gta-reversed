# Function: `CWidgetHorseResults`

> **Qualified Name:** `CWidgetHorseResults::CWidgetHorseResults`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323ef0` |
| **Signature** | `void CWidgetHorseResults(CWidgetHorseResults * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHorseResults` |
| **Class** | `CWidgetHorseResults` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323ef0` .. `0x323eff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323ef0
 * Qualified namespace: CWidgetHorseResults
 * Class / struct (namespace): CWidgetHorseResults
 * Signature: void CWidgetHorseResults(CWidgetHorseResults * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetHorseResults @ 0x4781fc | CWidgetHorseResults
 * TYPE: char * | char
 * TYPE: CWidgetHorseResults * | CWidgetHorseResults
 * TYPE: WidgetPosition * | WidgetPosition
 */

/* WARNING: Struct "CWidgetHorseResults": ignoring overlapping field "m_DataCell" */

void __thiscall
CWidgetHorseResults::CWidgetHorseResults
          (CWidgetHorseResults *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetHorseResults(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323efc` | **CALL** | `` | `(ram, 0x4781fc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x323efc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetHorseResults * | 1 |
| WidgetPos | WidgetPosition * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323ef0 | — |
| stmt_0 | StmtNode | call | 0x323efc | 0 |
| expr_1 | ExprNode | None (ram, 0x4781fc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x323efc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323efc | (ram, 0x4781fc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x4781fc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x323efc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ef0\n0x323efc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323ef0 | 0x323efc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ef0\n0x323eff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323ef0 | 0x323eff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszSprite | char * |
| parameter | this | CWidgetHorseResults * |
| parameter | WidgetPos | WidgetPosition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4781fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetHorseResults["CWidgetHorseResults"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetHorseResults
    CWidgetHorseResults_callee["CWidgetHorseResults"]
    CWidgetHorseResults -->|"call"| CWidgetHorseResults_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetHorseResults` | `CWidgetHorseResults` | `0x4781fc` | `0x323efc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46eb38` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CWidgetHorseResults::CWidgetHorseResults | CWidgetHorseResults | DATA | Yes | Yes |

## Class Context: `CWidgetHorseResults`

```mermaid
classDiagram
    class CWidgetHorseResults {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetHorseResults()
        CWidgetHorseResults()
        virtual Update()
        virtual Draw()
        virtual SetWidgetInfo2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928a28`
