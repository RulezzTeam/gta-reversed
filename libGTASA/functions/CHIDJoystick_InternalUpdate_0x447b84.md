# Function: `InternalUpdate`

> **Qualified Name:** `CHIDJoystick::InternalUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447b84` |
| **Signature** | `void InternalUpdate(CHIDJoystick * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x447b84` .. `0x447b87` |

## Function Metadata

**Comment:**

HIDJoystick.cpp:422
DWARF DIE: 28dfb8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void InternalUpdate(CHIDJoystick * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x447b84
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: void InternalUpdate(CHIDJoystick * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CHIDJoystick * | CHIDJoystick
 */

/* HIDJoystick.cpp:422
   DWARF DIE: 28dfb8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void InternalUpdate(CHIDJoystick * this) */

void __thiscall CHIDJoystick::InternalUpdate(CHIDJoystick *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447b84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDJoystick * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x447b84 | — |
| stmt_0 | StmtNode | return | 0x447b84 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447b84 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x447b84\n0x447b84"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447b84 | 0x447b84 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x447b84\n0x447b87"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x447b84 | 0x447b87 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDJoystick * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e458` | — | — | INDIRECTION | No | Yes |
| `0x8a6380` | — | — | DATA | No | Yes |
| `0x925188` | — | — | DATA | No | Yes |
| `0x925248` | — | — | DATA | No | Yes |
| `0x925308` | — | — | DATA | No | Yes |
| `0x9253c8` | — | — | DATA | No | Yes |
| `0x925488` | — | — | DATA | No | Yes |
| `0x925548` | — | — | DATA | No | Yes |
| `0x925608` | — | — | DATA | No | Yes |
| `0x9256c8` | — | — | DATA | No | Yes |
| `0x925788` | — | — | DATA | No | Yes |
| `0x925848` | — | — | DATA | No | Yes |

## Class Context: `CHIDJoystick`

```mermaid
classDiagram
    class CHIDJoystick {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetButtonID()
        AddMapping()
        CHIDJoystick()
        CHIDJoystick()
        virtual InternalDrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9250e8`
