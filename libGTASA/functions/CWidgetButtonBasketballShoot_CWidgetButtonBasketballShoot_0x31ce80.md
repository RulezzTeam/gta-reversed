# Function: `CWidgetButtonBasketballShoot`

> **Qualified Name:** `CWidgetButtonBasketballShoot::CWidgetButtonBasketballShoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ce80` |
| **Signature** | `void CWidgetButtonBasketballShoot(CWidgetButtonBasketballShoot * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonBasketballShoot` |
| **Class** | `CWidgetButtonBasketballShoot` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ce80` .. `0x31ce8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ce80
 * Qualified namespace: CWidgetButtonBasketballShoot
 * Class / struct (namespace): CWidgetButtonBasketballShoot
 * Signature: void CWidgetButtonBasketballShoot(CWidgetButtonBasketballShoot * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButtonBasketballShoot @ 0x47461c | CWidgetButtonBasketballShoot
 * TYPE: CWidgetButtonBasketballShoot * | CWidgetButtonBasketballShoot
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */

void __thiscall
CWidgetButtonBasketballShoot::CWidgetButtonBasketballShoot
          (CWidgetButtonBasketballShoot *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetButtonBasketballShoot(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ce8c` | **CALL** | `` | `(ram, 0x47461c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31ce8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetButtonBasketballShoot * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ce80 | — |
| stmt_0 | StmtNode | call | 0x31ce8c | 0 |
| expr_1 | ExprNode | None (ram, 0x47461c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31ce8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ce8c | (ram, 0x47461c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x47461c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31ce8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ce80\n0x31ce8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ce80 | 0x31ce8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ce80\n0x31ce8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ce80 | 0x31ce8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonBasketballShoot * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47461c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonBasketballShoot["CWidgetButtonBasketballShoot"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetButtonBasketballShoot
    CWidgetButtonBasketballShoot_callee["CWidgetButtonBasketballShoot"]
    CWidgetButtonBasketballShoot -->|"call"| CWidgetButtonBasketballShoot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButtonBasketballShoot` | `CWidgetButtonBasketballShoot` | `0x47461c` | `0x31ce8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46dee0` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CWidgetButtonBasketballShoot::CWidgetButtonBasketballShoot | CWidgetButtonBasketballShoot | DATA | Yes | Yes |

## Class Context: `CWidgetButtonBasketballShoot`

```mermaid
classDiagram
    class CWidgetButtonBasketballShoot {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonBasketballShoot()
        CWidgetButtonBasketballShoot()
        virtual Update()
        virtual ~CWidgetButtonBasketballShoot()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927308`
