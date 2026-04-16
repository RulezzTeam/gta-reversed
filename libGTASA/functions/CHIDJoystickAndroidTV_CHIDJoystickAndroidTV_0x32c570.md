# Function: `CHIDJoystickAndroidTV`

> **Qualified Name:** `CHIDJoystickAndroidTV::CHIDJoystickAndroidTV`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c570` |
| **Signature** | `void CHIDJoystickAndroidTV(CHIDJoystickAndroidTV * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystickAndroidTV` |
| **Class** | `CHIDJoystickAndroidTV` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c570` .. `0x32c57f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c570
 * Qualified namespace: CHIDJoystickAndroidTV
 * Class / struct (namespace): CHIDJoystickAndroidTV
 * Signature: void CHIDJoystickAndroidTV(CHIDJoystickAndroidTV * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHIDJoystickAndroidTV @ 0x4486fc | CHIDJoystickAndroidTV
 * TYPE: char * | char
 * TYPE: CHIDJoystickAndroidTV * | CHIDJoystickAndroidTV
 */

void __thiscall
CHIDJoystickAndroidTV::CHIDJoystickAndroidTV(CHIDJoystickAndroidTV *this,char *pszIconSprite)

{
  CHIDJoystickAndroidTV(this,pszIconSprite);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c57c` | **CALL** | `` | `(ram, 0x4486fc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32c57c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CHIDJoystickAndroidTV * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c570 | — |
| stmt_0 | StmtNode | call | 0x32c57c | 0 |
| expr_1 | ExprNode | None (ram, 0x4486fc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c57c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c57c | (ram, 0x4486fc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x4486fc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32c57c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c570\n0x32c57c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c570 | 0x32c57c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c570\n0x32c57f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c570 | 0x32c57f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszIconSprite | char * |
| parameter | this | CHIDJoystickAndroidTV * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4486fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CHIDJoystickAndroidTV["CHIDJoystickAndroidTV"]
    CheckForInputChange_caller["CheckForInputChange"]
    CheckForInputChange_caller --> CHIDJoystickAndroidTV
    CHIDJoystickAndroidTV_callee["CHIDJoystickAndroidTV"]
    CHIDJoystickAndroidTV -->|"call"| CHIDJoystickAndroidTV_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForInputChange` | `CHID` | `0x446b8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHIDJoystickAndroidTV` | `CHIDJoystickAndroidTV` | `0x4486fc` | `0x32c57c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x447240` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | DATA | Yes | Yes |

## Class Context: `CHIDJoystickAndroidTV`

```mermaid
classDiagram
    class CHIDJoystickAndroidTV {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickAndroidTV()
        CHIDJoystickAndroidTV()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickAndroidTV()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925268`
