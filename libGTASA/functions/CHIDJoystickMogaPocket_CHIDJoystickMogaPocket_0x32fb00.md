# Function: `CHIDJoystickMogaPocket`

> **Qualified Name:** `CHIDJoystickMogaPocket::CHIDJoystickMogaPocket`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fb00` |
| **Signature** | `void CHIDJoystickMogaPocket(CHIDJoystickMogaPocket * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystickMogaPocket` |
| **Class** | `CHIDJoystickMogaPocket` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fb00` .. `0x32fb0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fb00
 * Qualified namespace: CHIDJoystickMogaPocket
 * Class / struct (namespace): CHIDJoystickMogaPocket
 * Signature: void CHIDJoystickMogaPocket(CHIDJoystickMogaPocket * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHIDJoystickMogaPocket @ 0x449b8c | CHIDJoystickMogaPocket
 * TYPE: char * | char
 * TYPE: CHIDJoystickMogaPocket * | CHIDJoystickMogaPocket
 */

void __thiscall
CHIDJoystickMogaPocket::CHIDJoystickMogaPocket(CHIDJoystickMogaPocket *this,char *pszIconSprite)

{
  CHIDJoystickMogaPocket(this,pszIconSprite);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fb0c` | **CALL** | `` | `(ram, 0x449b8c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32fb0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CHIDJoystickMogaPocket * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fb00 | — |
| stmt_0 | StmtNode | call | 0x32fb0c | 0 |
| expr_1 | ExprNode | None (ram, 0x449b8c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fb0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fb0c | (ram, 0x449b8c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x449b8c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32fb0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fb00\n0x32fb0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fb00 | 0x32fb0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fb00\n0x32fb0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fb00 | 0x32fb0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszIconSprite | char * |
| parameter | this | CHIDJoystickMogaPocket * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x449b8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CHIDJoystickMogaPocket["CHIDJoystickMogaPocket"]
    CheckForInputChange_caller["CheckForInputChange"]
    CheckForInputChange_caller --> CHIDJoystickMogaPocket
    CHIDJoystickMogaPocket_callee["CHIDJoystickMogaPocket"]
    CHIDJoystickMogaPocket -->|"call"| CHIDJoystickMogaPocket_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForInputChange` | `CHID` | `0x446b8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHIDJoystickMogaPocket` | `CHIDJoystickMogaPocket` | `0x449b8c` | `0x32fb0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4471c4` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | DATA | Yes | Yes |

## Class Context: `CHIDJoystickMogaPocket`

```mermaid
classDiagram
    class CHIDJoystickMogaPocket {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickMogaPocket()
        CHIDJoystickMogaPocket()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickMogaPocket()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9254a8`
