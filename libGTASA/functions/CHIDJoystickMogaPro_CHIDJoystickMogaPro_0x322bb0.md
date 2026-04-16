# Function: `CHIDJoystickMogaPro`

> **Qualified Name:** `CHIDJoystickMogaPro::CHIDJoystickMogaPro`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322bb0` |
| **Signature** | `void CHIDJoystickMogaPro(CHIDJoystickMogaPro * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystickMogaPro` |
| **Class** | `CHIDJoystickMogaPro` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322bb0` .. `0x322bbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322bb0
 * Qualified namespace: CHIDJoystickMogaPro
 * Class / struct (namespace): CHIDJoystickMogaPro
 * Signature: void CHIDJoystickMogaPro(CHIDJoystickMogaPro * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHIDJoystickMogaPro @ 0x44a100 | CHIDJoystickMogaPro
 * TYPE: CHIDJoystickMogaPro * | CHIDJoystickMogaPro
 * TYPE: char * | char
 */

void __thiscall
CHIDJoystickMogaPro::CHIDJoystickMogaPro(CHIDJoystickMogaPro *this,char *pszIconSprite)

{
  CHIDJoystickMogaPro(this,pszIconSprite);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322bbc` | **CALL** | `` | `(ram, 0x44a100, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x322bbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CHIDJoystickMogaPro * | 1 |
| pszIconSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322bb0 | — |
| stmt_0 | StmtNode | call | 0x322bbc | 0 |
| expr_1 | ExprNode | None (ram, 0x44a100, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322bbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322bbc | (ram, 0x44a100, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x44a100, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x322bbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322bb0\n0x322bbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322bb0 | 0x322bbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322bb0\n0x322bbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322bb0 | 0x322bbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDJoystickMogaPro * |
| parameter | pszIconSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x44a100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CHIDJoystickMogaPro["CHIDJoystickMogaPro"]
    CheckForInputChange_caller["CheckForInputChange"]
    CheckForInputChange_caller --> CHIDJoystickMogaPro
    CHIDJoystickMogaPro_callee["CHIDJoystickMogaPro"]
    CHIDJoystickMogaPro -->|"call"| CHIDJoystickMogaPro_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForInputChange` | `CHID` | `0x446b8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHIDJoystickMogaPro` | `CHIDJoystickMogaPro` | `0x44a100` | `0x322bbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4471e0` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | DATA | Yes | Yes |

## Class Context: `CHIDJoystickMogaPro`

```mermaid
classDiagram
    class CHIDJoystickMogaPro {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickMogaPro()
        CHIDJoystickMogaPro()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickMogaPro()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925568`
