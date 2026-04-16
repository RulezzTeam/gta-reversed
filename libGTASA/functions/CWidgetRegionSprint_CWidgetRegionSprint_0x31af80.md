# Function: `CWidgetRegionSprint`

> **Qualified Name:** `CWidgetRegionSprint::CWidgetRegionSprint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31af80` |
| **Signature** | `void CWidgetRegionSprint(CWidgetRegionSprint * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSprint` |
| **Class** | `CWidgetRegionSprint` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31af80` .. `0x31af8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31af80
 * Qualified namespace: CWidgetRegionSprint
 * Class / struct (namespace): CWidgetRegionSprint
 * Signature: void CWidgetRegionSprint(CWidgetRegionSprint * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegionSprint @ 0x483514 | CWidgetRegionSprint
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: CWidgetRegionSprint * | CWidgetRegionSprint
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetRegionSprint": ignoring overlapping field "m_bTouched" */

void __thiscall
CWidgetRegionSprint::CWidgetRegionSprint
          (CWidgetRegionSprint *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetRegionSprint(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31af8c` | **CALL** | `` | `(ram, 0x483514, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31af8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| this | CWidgetRegionSprint * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31af80 | — |
| stmt_0 | StmtNode | call | 0x31af8c | 0 |
| expr_1 | ExprNode | None (ram, 0x483514, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31af8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31af8c | (ram, 0x483514, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x483514, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31af8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31af80\n0x31af8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31af80 | 0x31af8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31af80\n0x31af8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31af80 | 0x31af8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | this | CWidgetRegionSprint * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x483514, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionSprint["CWidgetRegionSprint"]
    SetupLayoutObjects_caller["SetupLayoutObjects"]
    SetupLayoutObjects_caller --> CWidgetRegionSprint
    CWidgetRegionSprint_callee["CWidgetRegionSprint"]
    CWidgetRegionSprint -->|"call"| CWidgetRegionSprint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupLayoutObjects` | `CTouchInterface` | `0x46ee5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegionSprint` | `CWidgetRegionSprint` | `0x483514` | `0x31af8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46eff8` | CTouchInterface::SetupLayoutObjects | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CWidgetRegionSprint::CWidgetRegionSprint | CWidgetRegionSprint | DATA | Yes | Yes |

## Class Context: `CWidgetRegionSprint`

```mermaid
classDiagram
    class CWidgetRegionSprint {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSprint()
        CWidgetRegionSprint()
        virtual Update()
        virtual OnInitialTouch()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a728`
