# Function: `CWidgetListShop`

> **Qualified Name:** `CWidgetListShop::CWidgetListShop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e040` |
| **Signature** | `void CWidgetListShop(CWidgetListShop * this, char * pszTitle, char * pszSprite, WidgetPosition * WidgetPos, char * * pszEntries, int nNumEntries, bool bShowThumbs)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetListShop` |
| **Class** | `CWidgetListShop` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e040` .. `0x31e04f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e040
 * Qualified namespace: CWidgetListShop
 * Class / struct (namespace): CWidgetListShop
 * Signature: void CWidgetListShop(CWidgetListShop * this, char * pszTitle, char * pszSprite, WidgetPosition * WidgetPos, char * * pszEntries, int nNumEntries, bool bShowThumbs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetListShop @ 0x47ac04 | CWidgetListShop
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CWidgetListShop * | CWidgetListShop
 */

void __thiscall
CWidgetListShop::CWidgetListShop
          (CWidgetListShop *this,char *pszTitle,char *pszSprite,WidgetPosition *WidgetPos,
          char **pszEntries,int nNumEntries,bool bShowThumbs)

{
  CWidgetListShop(this,pszTitle,pszSprite,WidgetPos,pszEntries,nNumEntries,bShowThumbs);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e04c` | **CALL** | `` | `(ram, 0x47ac04, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31e04c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszSprite | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pszTitle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pszEntries | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| bShowThumbs | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| nNumEntries | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszSprite | char * | 1 |
| pszTitle | char * | 1 |
| pszEntries | char * * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| bShowThumbs | bool | 1 |
| nNumEntries | int | 1 |
| this | CWidgetListShop * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e040 | — |
| stmt_0 | StmtNode | call | 0x31e04c | 0 |
| expr_1 | ExprNode | None (ram, 0x47ac04, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31e04c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e04c | (ram, 0x47ac04, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 4), (register, 0x4030, 1)) |  | (ram, 0x47ac04, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31e04c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e040\n0x31e04c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e040 | 0x31e04c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e040\n0x31e04f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e040 | 0x31e04f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszSprite | char * |
| parameter | pszTitle | char * |
| parameter | pszEntries | char * * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | bShowThumbs | bool |
| parameter | nNumEntries | int |
| parameter | this | CWidgetListShop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47ac04, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetListShop["CWidgetListShop"]
    CreateShopWidget_caller["CreateShopWidget"]
    CreateShopWidget_caller --> CWidgetListShop
    CWidgetListShop_callee["CWidgetListShop"]
    CWidgetListShop -->|"call"| CWidgetListShop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateShopWidget` | `CTouchInterface` | `0x4719fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetListShop` | `CWidgetListShop` | `0x47ac04` | `0x31e04c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x471a80` | CTouchInterface::CreateShopWidget | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWidgetListShop::CWidgetListShop | CWidgetListShop | DATA | Yes | Yes |

## Class Context: `CWidgetListShop`

```mermaid
classDiagram
    class CWidgetListShop {
        CWidgetList super_CWidgetList
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        LoadFromFile()
        CWidgetListShop()
        CWidgetListShop()
        AssignImages()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928da8`
