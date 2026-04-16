# Function: `CWidgetButtonRocket`

> **Qualified Name:** `CWidgetButtonRocket::CWidgetButtonRocket`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d810` |
| **Signature** | `void CWidgetButtonRocket(CWidgetButtonRocket * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonRocket` |
| **Class** | `CWidgetButtonRocket` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d810` .. `0x32d81f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d810
 * Qualified namespace: CWidgetButtonRocket
 * Class / struct (namespace): CWidgetButtonRocket
 * Signature: void CWidgetButtonRocket(CWidgetButtonRocket * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButtonRocket @ 0x474f20 | CWidgetButtonRocket
 * TYPE: CWidgetButtonRocket * | CWidgetButtonRocket
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */

void __thiscall
CWidgetButtonRocket::CWidgetButtonRocket
          (CWidgetButtonRocket *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetButtonRocket(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d81c` | **CALL** | `` | `(ram, 0x474f20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32d81c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetButtonRocket * | 1 |
| pszSprite | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d810 | — |
| stmt_0 | StmtNode | call | 0x32d81c | 0 |
| expr_1 | ExprNode | None (ram, 0x474f20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32d81c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d81c | (ram, 0x474f20, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x474f20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32d81c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d810\n0x32d81c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d810 | 0x32d81c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d810\n0x32d81f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d810 | 0x32d81f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonRocket * |
| parameter | pszSprite | char * |
| parameter | WidgetPos | WidgetPosition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x474f20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonRocket["CWidgetButtonRocket"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetButtonRocket
    CWidgetButtonRocket_callee["CWidgetButtonRocket"]
    CWidgetButtonRocket -->|"call"| CWidgetButtonRocket_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButtonRocket` | `CWidgetButtonRocket` | `0x474f20` | `0x32d81c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46d468` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CWidgetButtonRocket::CWidgetButtonRocket | CWidgetButtonRocket | DATA | Yes | Yes |

## Class Context: `CWidgetButtonRocket`

```mermaid
classDiagram
    class CWidgetButtonRocket {
        CWidgetButton super_CWidgetButton
        CWidgetButtonRocket()
        CWidgetButtonRocket()
        virtual Update()
        virtual ~CWidgetButtonRocket()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9277a8`
