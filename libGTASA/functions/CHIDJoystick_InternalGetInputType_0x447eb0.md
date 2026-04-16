# Function: `InternalGetInputType`

> **Qualified Name:** `CHIDJoystick::InternalGetInputType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447eb0` |
| **Signature** | `HIDInputType InternalGetInputType(CHIDJoystick * this)` |
| **Return Type** | `HIDInputType` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x447eb0` .. `0x447eb7` |

## Function Metadata

**Comment:**

HIDJoystick.h:75
DWARF DIE: 28e3aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: HIDInputType InternalGetInputType(CHIDJoystick * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x447eb0
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: HIDInputType InternalGetInputType(CHIDJoystick * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CHIDJoystick * | CHIDJoystick
 */

/* HIDJoystick.h:75
   DWARF DIE: 28e3aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: HIDInputType InternalGetInputType(CHIDJoystick * this) */

HIDInputType __thiscall CHIDJoystick::InternalGetInputType(CHIDJoystick *this)

{
  return HID_INPUT_TYPE_JOYPAD;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447eb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x447eb4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDJoystick * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x447eb0 | — |
| stmt_0 | StmtNode | return | 0x447eb4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x447eb4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447eb4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x447eb4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x447eb0\n0x447eb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447eb0 | 0x447eb4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x447eb0\n0x447eb7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x447eb0 | 0x447eb7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDJoystick * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e498` | — | — | INDIRECTION | No | Yes |
| `0x8a6460` | — | — | DATA | No | Yes |
| `0x925128` | — | — | DATA | No | Yes |
| `0x9251e8` | — | — | DATA | No | Yes |
| `0x9252a8` | — | — | DATA | No | Yes |
| `0x925368` | — | — | DATA | No | Yes |
| `0x925428` | — | — | DATA | No | Yes |
| `0x9254e8` | — | — | DATA | No | Yes |
| `0x9255a8` | — | — | DATA | No | Yes |
| `0x925668` | — | — | DATA | No | Yes |
| `0x925728` | — | — | DATA | No | Yes |
| `0x9257e8` | — | — | DATA | No | Yes |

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
