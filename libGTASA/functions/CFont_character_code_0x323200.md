# Function: `character_code`

> **Qualified Name:** `CFont::character_code`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323200` |
| **Signature** | `GxtChar character_code(UInt8 a)` |
| **Return Type** | `typedef GxtChar Char16` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323200` .. `0x32320f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323200
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: GxtChar character_code(UInt8 a)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: character_code @ 0x7cef94 | CFont
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

GxtChar CFont::character_code(UInt8 a)

{
  GxtChar GVar1;
  
  GVar1 = character_code(a);
  return GVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32320c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x7cef94, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32320c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x32320c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GVar1 | (register, 0x4000, 2) | ? | — | 11 | 22 | 11 |
| a | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | typedef UInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| GVar1 | typedef GxtChar Char16 | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323200 | — |
| stmt_0 | StmtNode | call | 0x32320c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x7cef94, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32320c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x32320c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32320c | (register, 0x4000, 2) = (ram, 0x7cef94, 8)((register, 0x4000, 1)) | (register, 0x4000, 2) | (ram, 0x7cef94, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32320c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x32320c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323200\n0x32320c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323200 | 0x32320c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323200\n0x32320f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323200 | 0x32320f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cef94, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    character_code["character_code"]
    GetControllerSettingTextKeyBoard_caller["GetControllerSettingTextKeyBoard"]
    GetControllerSettingTextKeyBoard_caller --> character_code
    character_code_callee["character_code"]
    character_code -->|"call"| character_code_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetControllerSettingTextKeyBoard` | `CControllerConfigManager` | `0x5c9474` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `character_code` | `CFont` | `0x7cef94` | `0x32320c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c95a8` | CControllerConfigManager::GetControllerSettingTextKeyBoard | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c95c0` | CControllerConfigManager::GetControllerSettingTextKeyBoard | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CFont::character_code | CFont | DATA | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

