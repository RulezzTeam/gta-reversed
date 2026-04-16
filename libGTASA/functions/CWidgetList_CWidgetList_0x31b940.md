# Function: `CWidgetList`

> **Qualified Name:** `CWidgetList::CWidgetList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b940` |
| **Signature** | `void CWidgetList(CWidgetList * this, char * pszSprite, WidgetPosition * WidgetPos, char * * pszEntries, int nNumEntries, bool bAlphabetize, bool bLocalize, bool bShowNumbers)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b940` .. `0x31b94f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b940
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: void CWidgetList(CWidgetList * this, char * pszSprite, WidgetPosition * WidgetPos, char * * pszEntries, int nNumEntries, bool bAlphabetize, bool bLocalize, bool bShowNumbers)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetList @ 0x479390 | CWidgetList
 * TYPE: char * | char
 * TYPE: CWidgetList * | CWidgetList
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: bool | bool
 * TYPE: int | int
 */

void __thiscall
CWidgetList::CWidgetList
          (CWidgetList *this,char *pszSprite,WidgetPosition *WidgetPos,char **pszEntries,
          int nNumEntries,bool bAlphabetize,bool bLocalize,bool bShowNumbers)

{
  CWidgetList(this,pszSprite,WidgetPos,pszEntries,nNumEntries,bAlphabetize,bLocalize,bShowNumbers);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b94c` | **CALL** | `` | `(ram, 0x479390, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b94c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pszEntries | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bAlphabetize | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| nNumEntries | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| bShowNumbers | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| bLocalize | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszSprite | char * | 1 |
| this | CWidgetList * | 1 |
| pszEntries | char * * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| bAlphabetize | bool | 1 |
| nNumEntries | int | 1 |
| bShowNumbers | bool | 1 |
| bLocalize | bool | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b940 | — |
| stmt_0 | StmtNode | call | 0x31b94c | 0 |
| expr_1 | ExprNode | None (ram, 0x479390, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b94c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b94c | (ram, 0x479390, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1)) |  | (ram, 0x479390, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b94c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b940\n0x31b94c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b940 | 0x31b94c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b940\n0x31b94f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b940 | 0x31b94f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszSprite | char * |
| parameter | this | CWidgetList * |
| parameter | pszEntries | char * * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | bAlphabetize | bool |
| parameter | nNumEntries | int |
| parameter | bShowNumbers | bool |
| parameter | bLocalize | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x479390, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetList["CWidgetList"]
    CWidgetListText_caller["CWidgetListText"]
    CWidgetListText_caller --> CWidgetList
    CWidgetListShop_caller["CWidgetListShop"]
    CWidgetListShop_caller --> CWidgetList
    CWidgetList_callee["CWidgetList"]
    CWidgetList -->|"call"| CWidgetList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetListText` | `CWidgetListText` | `0x47bd2c` |
| `CWidgetListShop` | `CWidgetListShop` | `0x47ac04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetList` | `CWidgetList` | `0x479390` | `0x31b94c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47ac44` | CWidgetListShop::CWidgetListShop | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bd48` | CWidgetListText::CWidgetListText | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CWidgetList::CWidgetList | CWidgetList | DATA | Yes | Yes |

## Class Context: `CWidgetList`

```mermaid
classDiagram
    class CWidgetList {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetList()
        GetAlphaAtIndex()
        Draw()
        GetSelectedEntry()
        AddItem()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928c78`
