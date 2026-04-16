# Function: `CHIDJoystickXbox360`

> **Qualified Name:** `CHIDJoystickXbox360::CHIDJoystickXbox360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f600` |
| **Signature** | `void CHIDJoystickXbox360(CHIDJoystickXbox360 * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystickXbox360` |
| **Class** | `CHIDJoystickXbox360` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f600` .. `0x31f60f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f600
 * Qualified namespace: CHIDJoystickXbox360
 * Class / struct (namespace): CHIDJoystickXbox360
 * Signature: void CHIDJoystickXbox360(CHIDJoystickXbox360 * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHIDJoystickXbox360 @ 0x44b140 | CHIDJoystickXbox360
 * TYPE: char * | char
 * TYPE: CHIDJoystickXbox360 * | CHIDJoystickXbox360
 */

void __thiscall
CHIDJoystickXbox360::CHIDJoystickXbox360(CHIDJoystickXbox360 *this,char *pszIconSprite)

{
  CHIDJoystickXbox360(this,pszIconSprite);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f60c` | **CALL** | `` | `(ram, 0x44b140, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31f60c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszIconSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszIconSprite | char * | 1 |
| this | CHIDJoystickXbox360 * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f600 | — |
| stmt_0 | StmtNode | call | 0x31f60c | 0 |
| expr_1 | ExprNode | None (ram, 0x44b140, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f60c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f60c | (ram, 0x44b140, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x44b140, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31f60c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f600\n0x31f60c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f600 | 0x31f60c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f600\n0x31f60f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f600 | 0x31f60f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszIconSprite | char * |
| parameter | this | CHIDJoystickXbox360 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x44b140, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CHIDJoystickXbox360["CHIDJoystickXbox360"]
    CheckForInputChange_caller["CheckForInputChange"]
    CheckForInputChange_caller --> CHIDJoystickXbox360
    CHIDJoystickXbox360_callee["CHIDJoystickXbox360"]
    CHIDJoystickXbox360 -->|"call"| CHIDJoystickXbox360_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForInputChange` | `CHID` | `0x446b8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHIDJoystickXbox360` | `CHIDJoystickXbox360` | `0x44b140` | `0x31f60c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x447148` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CHIDJoystickXbox360::CHIDJoystickXbox360 | CHIDJoystickXbox360 | DATA | Yes | Yes |

## Class Context: `CHIDJoystickXbox360`

```mermaid
classDiagram
    class CHIDJoystickXbox360 {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickXbox360()
        CHIDJoystickXbox360()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickXbox360()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9256e8`
