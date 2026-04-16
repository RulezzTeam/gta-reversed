# Function: `CWidgetButtonSwapWeapons`

> **Qualified Name:** `CWidgetButtonSwapWeapons::CWidgetButtonSwapWeapons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32af80` |
| **Signature** | `void CWidgetButtonSwapWeapons(CWidgetButtonSwapWeapons * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonSwapWeapons` |
| **Class** | `CWidgetButtonSwapWeapons` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32af80` .. `0x32af8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32af80
 * Qualified namespace: CWidgetButtonSwapWeapons
 * Class / struct (namespace): CWidgetButtonSwapWeapons
 * Signature: void CWidgetButtonSwapWeapons(CWidgetButtonSwapWeapons * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButtonSwapWeapons @ 0x4752d0 | CWidgetButtonSwapWeapons
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: CWidgetButtonSwapWeapons * | CWidgetButtonSwapWeapons
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */

void __thiscall
CWidgetButtonSwapWeapons::CWidgetButtonSwapWeapons
          (CWidgetButtonSwapWeapons *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetButtonSwapWeapons(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32af8c` | **CALL** | `` | `(ram, 0x4752d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32af8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszSprite | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| this | CWidgetButtonSwapWeapons * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32af80 | — |
| stmt_0 | StmtNode | call | 0x32af8c | 0 |
| expr_1 | ExprNode | None (ram, 0x4752d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32af8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32af8c | (ram, 0x4752d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x4752d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32af8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32af80\n0x32af8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32af80 | 0x32af8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32af80\n0x32af8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32af80 | 0x32af8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszSprite | char * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | this | CWidgetButtonSwapWeapons * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4752d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonSwapWeapons["CWidgetButtonSwapWeapons"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetButtonSwapWeapons
    CWidgetButtonSwapWeapons_callee["CWidgetButtonSwapWeapons"]
    CWidgetButtonSwapWeapons -->|"call"| CWidgetButtonSwapWeapons_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButtonSwapWeapons` | `CWidgetButtonSwapWeapons` | `0x4752d0` | `0x32af8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46d524` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CWidgetButtonSwapWeapons::CWidgetButtonSwapWeapons | CWidgetButtonSwapWeapons | DATA | Yes | Yes |

## Class Context: `CWidgetButtonSwapWeapons`

```mermaid
classDiagram
    class CWidgetButtonSwapWeapons {
        CWidgetButton super_CWidgetButton
        CWidgetButtonSwapWeapons()
        CWidgetButtonSwapWeapons()
        virtual Update()
        virtual ~CWidgetButtonSwapWeapons()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927b20`
