# Function: `GetMappingFromTag`

> **Qualified Name:** `KeyboardControlsScreen::GetMappingFromTag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f300` |
| **Signature** | `GxtChar * GetMappingFromTag(KeyboardControlsScreen * this, char * pszTag)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f300` .. `0x32f30f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f300
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: GxtChar * GetMappingFromTag(KeyboardControlsScreen * this, char * pszTag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMappingFromTag @ 0x461498 | KeyboardControlsScreen
 * TYPE: char * | char
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 * TYPE: GxtChar * | GxtChar
 */

GxtChar * __thiscall
KeyboardControlsScreen::GetMappingFromTag(KeyboardControlsScreen *this,char *pszTag)

{
  GxtChar *pGVar1;
  
  pGVar1 = GetMappingFromTag(this,pszTag);
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f30c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x461498, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32f30c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszTag | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszTag | char * | 1 |
| this | KeyboardControlsScreen * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | KeyboardControlsScreen * | (register, 0x4000, 8) |
| pGVar1 | GxtChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f300 | — |
| stmt_0 | StmtNode | call | 0x32f30c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x461498, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32f30c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f30c | (register, 0x4000, 8) = (ram, 0x461498, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x461498, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32f30c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f300\n0x32f30c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f300 | 0x32f30c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f300\n0x32f30f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f300 | 0x32f30f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszTag | char * |
| parameter | this | KeyboardControlsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x461498, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMappingFromTag["GetMappingFromTag"]
    Render_caller["Render"]
    Render_caller --> GetMappingFromTag
    IsConflictedControl_caller["IsConflictedControl"]
    IsConflictedControl_caller --> GetMappingFromTag
    GetMappingFromTag_callee["GetMappingFromTag"]
    GetMappingFromTag -->|"call"| GetMappingFromTag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `KeyboardControlsScreen::KeyboardMappingSelection` | `0x460f30` |
| `IsConflictedControl` | `KeyboardControlsScreen` | `0x461398` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMappingFromTag` | `KeyboardControlsScreen` | `0x461498` | `0x32f30c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x461060` | KeyboardControlsScreen::KeyboardMappingSelection::Render | KeyboardMappingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46115c` | KeyboardControlsScreen::KeyboardMappingSelection::Render | KeyboardMappingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4613e0` | KeyboardControlsScreen::IsConflictedControl | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4613f4` | KeyboardControlsScreen::IsConflictedControl | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | KeyboardControlsScreen::GetMappingFromTag | KeyboardControlsScreen | DATA | Yes | Yes |

## Class Context: `KeyboardControlsScreen`

```mermaid
classDiagram
    class KeyboardControlsScreen {
        SelectScreen super_SelectScreen
        OSArray<MappingStruct> m_MappingStructs
        float m_fAnchorY
        float m_fScrollY
        CRect m_RectOnFoot
        KeyboardControlsScreen()
        IsConflictedControl()
        RemapKey()
        ManageScrolling()
        DoOnFootMappings()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925e18`
