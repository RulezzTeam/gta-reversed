# Function: `CWidgetButtonSwim`

> **Qualified Name:** `CWidgetButtonSwim::CWidgetButtonSwim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a7c0` |
| **Signature** | `void CWidgetButtonSwim(CWidgetButtonSwim * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonSwim` |
| **Class** | `CWidgetButtonSwim` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a7c0` .. `0x32a7cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a7c0
 * Qualified namespace: CWidgetButtonSwim
 * Class / struct (namespace): CWidgetButtonSwim
 * Signature: void CWidgetButtonSwim(CWidgetButtonSwim * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButtonSwim @ 0x4763ac | CWidgetButtonSwim
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: CWidgetButtonSwim * | CWidgetButtonSwim
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */

void __thiscall
CWidgetButtonSwim::CWidgetButtonSwim
          (CWidgetButtonSwim *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetButtonSwim(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a7cc` | **CALL** | `` | `(ram, 0x4763ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32a7cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetButtonSwim * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a7c0 | — |
| stmt_0 | StmtNode | call | 0x32a7cc | 0 |
| expr_1 | ExprNode | None (ram, 0x4763ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a7cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a7cc | (ram, 0x4763ac, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x4763ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32a7cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a7c0\n0x32a7cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a7c0 | 0x32a7cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a7c0\n0x32a7cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a7c0 | 0x32a7cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | this | CWidgetButtonSwim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4763ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonSwim["CWidgetButtonSwim"]
    SetupLayoutObjects_caller["SetupLayoutObjects"]
    SetupLayoutObjects_caller --> CWidgetButtonSwim
    CWidgetButtonSwim_callee["CWidgetButtonSwim"]
    CWidgetButtonSwim -->|"call"| CWidgetButtonSwim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupLayoutObjects` | `CTouchInterface` | `0x46ee5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButtonSwim` | `CWidgetButtonSwim` | `0x4763ac` | `0x32a7cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46ef88` | CTouchInterface::SetupLayoutObjects | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CWidgetButtonSwim::CWidgetButtonSwim | CWidgetButtonSwim | DATA | Yes | Yes |

## Class Context: `CWidgetButtonSwim`

```mermaid
classDiagram
    class CWidgetButtonSwim {
        CWidgetButton super_CWidgetButton
        CWidgetButtonSwim()
        CWidgetButtonSwim()
        virtual Update()
        virtual ~CWidgetButtonSwim()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928588`
