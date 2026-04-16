# Function: `CWidgetButtonVCShoot`

> **Qualified Name:** `CWidgetButtonVCShoot::CWidgetButtonVCShoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3220c0` |
| **Signature** | `void CWidgetButtonVCShoot(CWidgetButtonVCShoot * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonVCShoot` |
| **Class** | `CWidgetButtonVCShoot` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3220c0` .. `0x3220cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3220c0
 * Qualified namespace: CWidgetButtonVCShoot
 * Class / struct (namespace): CWidgetButtonVCShoot
 * Signature: void CWidgetButtonVCShoot(CWidgetButtonVCShoot * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButtonVCShoot @ 0x4764c4 | CWidgetButtonVCShoot
 * TYPE: CWidgetButtonVCShoot * | CWidgetButtonVCShoot
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */

void __thiscall
CWidgetButtonVCShoot::CWidgetButtonVCShoot
          (CWidgetButtonVCShoot *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetButtonVCShoot(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3220cc` | **CALL** | `` | `(ram, 0x4764c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3220cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetButtonVCShoot * | 1 |
| pszSprite | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3220c0 | — |
| stmt_0 | StmtNode | call | 0x3220cc | 0 |
| expr_1 | ExprNode | None (ram, 0x4764c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3220cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3220cc | (ram, 0x4764c4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x4764c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3220cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3220c0\n0x3220cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3220c0 | 0x3220cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3220c0\n0x3220cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3220c0 | 0x3220cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonVCShoot * |
| parameter | pszSprite | char * |
| parameter | WidgetPos | WidgetPosition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4764c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonVCShoot["CWidgetButtonVCShoot"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetButtonVCShoot
    CWidgetButtonVCShoot_callee["CWidgetButtonVCShoot"]
    CWidgetButtonVCShoot -->|"call"| CWidgetButtonVCShoot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButtonVCShoot` | `CWidgetButtonVCShoot` | `0x4764c4` | `0x3220cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46d3a4` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d3c0` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWidgetButtonVCShoot::CWidgetButtonVCShoot | CWidgetButtonVCShoot | DATA | Yes | Yes |

## Class Context: `CWidgetButtonVCShoot`

```mermaid
classDiagram
    class CWidgetButtonVCShoot {
        CWidgetButton super_CWidgetButton
        CWidgetButtonVCShoot()
        CWidgetButtonVCShoot()
        virtual Update()
        virtual ~CWidgetButtonVCShoot()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9286b0`
