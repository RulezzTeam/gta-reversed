# Function: `CWidgetListText`

> **Qualified Name:** `CWidgetListText::CWidgetListText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328d70` |
| **Signature** | `void CWidgetListText(CWidgetListText * this, char * pszSprite, WidgetPosition * WidgetPos, char * * pszEntries, int nNumEntries, bool bAlphabetize, bool bLocalize, bool bShowNumbers)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetListText` |
| **Class** | `CWidgetListText` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328d70` .. `0x328d7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328d70
 * Qualified namespace: CWidgetListText
 * Class / struct (namespace): CWidgetListText
 * Signature: void CWidgetListText(CWidgetListText * this, char * pszSprite, WidgetPosition * WidgetPos, char * * pszEntries, int nNumEntries, bool bAlphabetize, bool bLocalize, bool bShowNumbers)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetListText @ 0x47bd2c | CWidgetListText
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CWidgetListText * | CWidgetListText
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 */

void __thiscall
CWidgetListText::CWidgetListText
          (CWidgetListText *this,char *pszSprite,WidgetPosition *WidgetPos,char **pszEntries,
          int nNumEntries,bool bAlphabetize,bool bLocalize,bool bShowNumbers)

{
  CWidgetListText(this,pszSprite,WidgetPos,pszEntries,nNumEntries,bAlphabetize,bLocalize,
                  bShowNumbers);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328d7c` | **CALL** | `` | `(ram, 0x47bd2c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x328d7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bAlphabetize | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| nNumEntries | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bShowNumbers | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| bLocalize | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pszEntries | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bAlphabetize | bool | 1 |
| nNumEntries | int | 1 |
| this | CWidgetListText * | 1 |
| bShowNumbers | bool | 1 |
| bLocalize | bool | 1 |
| pszSprite | char * | 1 |
| pszEntries | char * * | 1 |
| WidgetPos | WidgetPosition * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328d70 | — |
| stmt_0 | StmtNode | call | 0x328d7c | 0 |
| expr_1 | ExprNode | None (ram, 0x47bd2c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x328d7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328d7c | (ram, 0x47bd2c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1)) |  | (ram, 0x47bd2c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x328d7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328d70\n0x328d7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328d70 | 0x328d7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328d70\n0x328d7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328d70 | 0x328d7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bAlphabetize | bool |
| parameter | nNumEntries | int |
| parameter | this | CWidgetListText * |
| parameter | bShowNumbers | bool |
| parameter | bLocalize | bool |
| parameter | pszSprite | char * |
| parameter | pszEntries | char * * |
| parameter | WidgetPos | WidgetPosition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47bd2c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetListText["CWidgetListText"]
    CreateListTextWidget_caller["CreateListTextWidget"]
    CreateListTextWidget_caller --> CWidgetListText
    CreateListTextWidget_caller["CreateListTextWidget"]
    CreateListTextWidget_caller --> CWidgetListText
    CWidgetListText_callee["CWidgetListText"]
    CWidgetListText -->|"call"| CWidgetListText_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateListTextWidget` | `CTouchInterface` | `0x471870` |
| `CreateListTextWidget` | `CTouchInterface` | `0x47194c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetListText` | `CWidgetListText` | `0x47bd2c` | `0x328d7c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x471928` | CTouchInterface::CreateListTextWidget | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4719d8` | CTouchInterface::CreateListTextWidget | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CWidgetListText::CWidgetListText | CWidgetListText | DATA | Yes | Yes |

## Class Context: `CWidgetListText`

```mermaid
classDiagram
    class CWidgetListText {
        CWidgetList super_CWidgetList
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetListText()
        CWidgetListText()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetListText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928ed8`
