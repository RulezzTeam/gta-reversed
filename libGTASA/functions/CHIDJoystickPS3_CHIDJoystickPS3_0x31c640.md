# Function: `CHIDJoystickPS3`

> **Qualified Name:** `CHIDJoystickPS3::CHIDJoystickPS3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c640` |
| **Signature** | `void CHIDJoystickPS3(CHIDJoystickPS3 * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystickPS3` |
| **Class** | `CHIDJoystickPS3` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c640` .. `0x31c64f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c640
 * Qualified namespace: CHIDJoystickPS3
 * Class / struct (namespace): CHIDJoystickPS3
 * Signature: void CHIDJoystickPS3(CHIDJoystickPS3 * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHIDJoystickPS3 @ 0x44a920 | CHIDJoystickPS3
 * TYPE: CHIDJoystickPS3 * | CHIDJoystickPS3
 * TYPE: char * | char
 */

void __thiscall CHIDJoystickPS3::CHIDJoystickPS3(CHIDJoystickPS3 *this,char *pszIconSprite)

{
  CHIDJoystickPS3(this,pszIconSprite);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c64c` | **CALL** | `` | `(ram, 0x44a920, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31c64c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CHIDJoystickPS3 * | 1 |
| pszIconSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c640 | — |
| stmt_0 | StmtNode | call | 0x31c64c | 0 |
| expr_1 | ExprNode | None (ram, 0x44a920, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c64c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c64c | (ram, 0x44a920, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x44a920, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31c64c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c640\n0x31c64c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c640 | 0x31c64c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c640\n0x31c64f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c640 | 0x31c64f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDJoystickPS3 * |
| parameter | pszIconSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x44a920, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CHIDJoystickPS3["CHIDJoystickPS3"]
    CheckForInputChange_caller["CheckForInputChange"]
    CheckForInputChange_caller --> CHIDJoystickPS3
    CHIDJoystickPS3_callee["CHIDJoystickPS3"]
    CHIDJoystickPS3 -->|"call"| CHIDJoystickPS3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForInputChange` | `CHID` | `0x446b8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHIDJoystickPS3` | `CHIDJoystickPS3` | `0x44a920` | `0x31c64c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4471f8` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | DATA | Yes | Yes |

## Class Context: `CHIDJoystickPS3`

```mermaid
classDiagram
    class CHIDJoystickPS3 {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickPS3()
        CHIDJoystickPS3()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickPS3()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925628`
