# Function: `CHIDJoystickAmazon`

> **Qualified Name:** `CHIDJoystickAmazon::CHIDJoystickAmazon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3211f0` |
| **Signature** | `void CHIDJoystickAmazon(CHIDJoystickAmazon * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystickAmazon` |
| **Class** | `CHIDJoystickAmazon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3211f0` .. `0x3211ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3211f0
 * Qualified namespace: CHIDJoystickAmazon
 * Class / struct (namespace): CHIDJoystickAmazon
 * Signature: void CHIDJoystickAmazon(CHIDJoystickAmazon * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHIDJoystickAmazon @ 0x447f08 | CHIDJoystickAmazon
 * TYPE: char * | char
 * TYPE: CHIDJoystickAmazon * | CHIDJoystickAmazon
 */

void __thiscall CHIDJoystickAmazon::CHIDJoystickAmazon(CHIDJoystickAmazon *this,char *pszIconSprite)

{
  CHIDJoystickAmazon(this,pszIconSprite);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3211fc` | **CALL** | `` | `(ram, 0x447f08, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3211fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CHIDJoystickAmazon * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3211f0 | — |
| stmt_0 | StmtNode | call | 0x3211fc | 0 |
| expr_1 | ExprNode | None (ram, 0x447f08, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3211fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3211fc | (ram, 0x447f08, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x447f08, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3211fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3211f0\n0x3211fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3211f0 | 0x3211fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3211f0\n0x3211ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3211f0 | 0x3211ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszIconSprite | char * |
| parameter | this | CHIDJoystickAmazon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x447f08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CHIDJoystickAmazon["CHIDJoystickAmazon"]
    CheckForInputChange_caller["CheckForInputChange"]
    CheckForInputChange_caller --> CHIDJoystickAmazon
    CHIDJoystickAmazon_callee["CHIDJoystickAmazon"]
    CHIDJoystickAmazon -->|"call"| CHIDJoystickAmazon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForInputChange` | `CHID` | `0x446b8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHIDJoystickAmazon` | `CHIDJoystickAmazon` | `0x447f08` | `0x3211fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4471a8` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | DATA | Yes | Yes |

## Class Context: `CHIDJoystickAmazon`

```mermaid
classDiagram
    class CHIDJoystickAmazon {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickAmazon()
        CHIDJoystickAmazon()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickAmazon()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9251a8`
