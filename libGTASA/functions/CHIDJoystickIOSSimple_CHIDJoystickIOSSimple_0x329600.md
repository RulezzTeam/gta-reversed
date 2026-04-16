# Function: `CHIDJoystickIOSSimple`

> **Qualified Name:** `CHIDJoystickIOSSimple::CHIDJoystickIOSSimple`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329600` |
| **Signature** | `void CHIDJoystickIOSSimple(CHIDJoystickIOSSimple * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystickIOSSimple` |
| **Class** | `CHIDJoystickIOSSimple` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329600` .. `0x32960f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329600
 * Qualified namespace: CHIDJoystickIOSSimple
 * Class / struct (namespace): CHIDJoystickIOSSimple
 * Signature: void CHIDJoystickIOSSimple(CHIDJoystickIOSSimple * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHIDJoystickIOSSimple @ 0x449674 | CHIDJoystickIOSSimple
 * TYPE: CHIDJoystickIOSSimple * | CHIDJoystickIOSSimple
 * TYPE: char * | char
 */

void __thiscall
CHIDJoystickIOSSimple::CHIDJoystickIOSSimple(CHIDJoystickIOSSimple *this,char *pszIconSprite)

{
  CHIDJoystickIOSSimple(this,pszIconSprite);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32960c` | **CALL** | `` | `(ram, 0x449674, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32960c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CHIDJoystickIOSSimple * | 1 |
| pszIconSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329600 | — |
| stmt_0 | StmtNode | call | 0x32960c | 0 |
| expr_1 | ExprNode | None (ram, 0x449674, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32960c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32960c | (ram, 0x449674, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x449674, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32960c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329600\n0x32960c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329600 | 0x32960c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329600\n0x32960f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329600 | 0x32960f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDJoystickIOSSimple * |
| parameter | pszIconSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x449674, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CHIDJoystickIOSSimple["CHIDJoystickIOSSimple"]
    CheckForInputChange_caller["CheckForInputChange"]
    CheckForInputChange_caller --> CHIDJoystickIOSSimple
    CHIDJoystickIOSSimple_callee["CHIDJoystickIOSSimple"]
    CHIDJoystickIOSSimple -->|"call"| CHIDJoystickIOSSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForInputChange` | `CHID` | `0x446b8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHIDJoystickIOSSimple` | `CHIDJoystickIOSSimple` | `0x449674` | `0x32960c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x447228` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | DATA | Yes | Yes |

## Class Context: `CHIDJoystickIOSSimple`

```mermaid
classDiagram
    class CHIDJoystickIOSSimple {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickIOSSimple()
        CHIDJoystickIOSSimple()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickIOSSimple()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9253e8`
