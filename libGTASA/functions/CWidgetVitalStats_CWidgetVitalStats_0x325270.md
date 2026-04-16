# Function: `CWidgetVitalStats`

> **Qualified Name:** `CWidgetVitalStats::CWidgetVitalStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325270` |
| **Signature** | `void CWidgetVitalStats(CWidgetVitalStats * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetVitalStats` |
| **Class** | `CWidgetVitalStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325270` .. `0x32527f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325270
 * Qualified namespace: CWidgetVitalStats
 * Class / struct (namespace): CWidgetVitalStats
 * Signature: void CWidgetVitalStats(CWidgetVitalStats * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetVitalStats @ 0x4893bc | CWidgetVitalStats
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: CWidgetVitalStats * | CWidgetVitalStats
 */

void __thiscall
CWidgetVitalStats::CWidgetVitalStats
          (CWidgetVitalStats *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetVitalStats(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32527c` | **CALL** | `` | `(ram, 0x4893bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32527c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetVitalStats * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325270 | — |
| stmt_0 | StmtNode | call | 0x32527c | 0 |
| expr_1 | ExprNode | None (ram, 0x4893bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32527c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32527c | (ram, 0x4893bc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x4893bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32527c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325270\n0x32527c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325270 | 0x32527c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325270\n0x32527f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325270 | 0x32527f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | this | CWidgetVitalStats * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4893bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetVitalStats["CWidgetVitalStats"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetVitalStats
    CWidgetVitalStats_callee["CWidgetVitalStats"]
    CWidgetVitalStats -->|"call"| CWidgetVitalStats_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetVitalStats` | `CWidgetVitalStats` | `0x4893bc` | `0x32527c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46eb98` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CWidgetVitalStats::CWidgetVitalStats | CWidgetVitalStats | DATA | Yes | Yes |

## Class Context: `CWidgetVitalStats`

```mermaid
classDiagram
    class CWidgetVitalStats {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetVitalStats()
        CWidgetVitalStats()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetVitalStats()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b508`
