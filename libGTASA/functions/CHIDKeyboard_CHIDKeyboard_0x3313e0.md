# Function: `CHIDKeyboard`

> **Qualified Name:** `CHIDKeyboard::CHIDKeyboard`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3313e0` |
| **Signature** | `void CHIDKeyboard(CHIDKeyboard * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3313e0` .. `0x3313ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3313e0
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: void CHIDKeyboard(CHIDKeyboard * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHIDKeyboard @ 0x44c2c0 | CHIDKeyboard
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: char * | char
 */

void __thiscall CHIDKeyboard::CHIDKeyboard(CHIDKeyboard *this,char *pszIconSprite)

{
  CHIDKeyboard(this,pszIconSprite);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3313ec` | **CALL** | `` | `(ram, 0x44c2c0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3313ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pszIconSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDKeyboard * | 1 |
| pszIconSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3313e0 | — |
| stmt_0 | StmtNode | call | 0x3313ec | 0 |
| expr_1 | ExprNode | None (ram, 0x44c2c0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3313ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3313ec | (ram, 0x44c2c0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x44c2c0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3313ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3313e0\n0x3313ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3313e0 | 0x3313ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3313e0\n0x3313ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3313e0 | 0x3313ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDKeyboard * |
| parameter | pszIconSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x44c2c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CHIDKeyboard["CHIDKeyboard"]
    CHIDKeyboardPC_caller["CHIDKeyboardPC"]
    CHIDKeyboardPC_caller --> CHIDKeyboard
    CHIDKeyboard_callee["CHIDKeyboard"]
    CHIDKeyboard -->|"call"| CHIDKeyboard_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CHIDKeyboardPC` | `CHIDKeyboardPC` | `0x451620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHIDKeyboard` | `CHIDKeyboard` | `0x44c2c0` | `0x3313ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x451630` | CHIDKeyboardPC::CHIDKeyboardPC | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | DATA | Yes | Yes |

## Class Context: `CHIDKeyboard`

```mermaid
classDiagram
    class CHIDKeyboard {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SaveMappingsToDisk()
        LoadMappingsFromDisk()
        ReplaceMapping()
        RestoreDefaultMappings()
        AddMapping()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925870`
