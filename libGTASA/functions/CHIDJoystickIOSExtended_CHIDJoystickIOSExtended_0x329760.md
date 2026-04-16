# Function: `CHIDJoystickIOSExtended`

> **Qualified Name:** `CHIDJoystickIOSExtended::CHIDJoystickIOSExtended`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329760` |
| **Signature** | `void CHIDJoystickIOSExtended(CHIDJoystickIOSExtended * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystickIOSExtended` |
| **Class** | `CHIDJoystickIOSExtended` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329760` .. `0x32976f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329760
 * Qualified namespace: CHIDJoystickIOSExtended
 * Class / struct (namespace): CHIDJoystickIOSExtended
 * Signature: void CHIDJoystickIOSExtended(CHIDJoystickIOSExtended * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHIDJoystickIOSExtended @ 0x448f98 | CHIDJoystickIOSExtended
 * TYPE: CHIDJoystickIOSExtended * | CHIDJoystickIOSExtended
 * TYPE: char * | char
 */

void __thiscall
CHIDJoystickIOSExtended::CHIDJoystickIOSExtended(CHIDJoystickIOSExtended *this,char *pszIconSprite)

{
  CHIDJoystickIOSExtended(this,pszIconSprite);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32976c` | **CALL** | `` | `(ram, 0x448f98, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32976c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CHIDJoystickIOSExtended * | 1 |
| pszIconSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329760 | — |
| stmt_0 | StmtNode | call | 0x32976c | 0 |
| expr_1 | ExprNode | None (ram, 0x448f98, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32976c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32976c | (ram, 0x448f98, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x448f98, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32976c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329760\n0x32976c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329760 | 0x32976c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329760\n0x32976f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329760 | 0x32976f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDJoystickIOSExtended * |
| parameter | pszIconSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x448f98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CHIDJoystickIOSExtended["CHIDJoystickIOSExtended"]
    CheckForInputChange_caller["CheckForInputChange"]
    CheckForInputChange_caller --> CHIDJoystickIOSExtended
    CHIDJoystickIOSExtended_callee["CHIDJoystickIOSExtended"]
    CHIDJoystickIOSExtended -->|"call"| CHIDJoystickIOSExtended_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForInputChange` | `CHID` | `0x446b8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHIDJoystickIOSExtended` | `CHIDJoystickIOSExtended` | `0x448f98` | `0x32976c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x447210` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | DATA | Yes | Yes |

## Class Context: `CHIDJoystickIOSExtended`

```mermaid
classDiagram
    class CHIDJoystickIOSExtended {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickIOSExtended()
        CHIDJoystickIOSExtended()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickIOSExtended()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925328`
