# Function: `LIB_GamepadState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4271cc` |
| **Signature** | `OSPointerState LIB_GamepadState(int gamepad, int gamepadButton)` |
| **Return Type** | `OSPointerState` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x4271cc` .. `0x4271e3` |

## Function Metadata

**Comment:**

LIBInput.cpp:446
DWARF DIE: 244f64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4271cc
 * Signature: OSPointerState LIB_GamepadState(int gamepad, int gamepadButton)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 */

/* LIBInput.cpp:446
   DWARF DIE: 244f64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

OSPointerState LIB_GamepadState(int gamepad,int gamepadButton)

{
  return gamepads[gamepad].curState[gamepadButton];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4271d8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4271d8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x9b5a70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4271dc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4271dc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x4271dc` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x188, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4271dc` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4271dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4271e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x4271e0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| gamepad | (register, 0x4000, 4) | ? | — | 4 | 4 | 0 |
| gamepadButton | (register, 0x4008, 4) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| gamepad | int | 1 |
| gamepadButton | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| gamepad | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4271cc | — |
| stmt_0 | StmtNode | assignment | 0x4271d8 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4271d8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x9b5a70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4271dc | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | load | 0x4271dc | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4271dc | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_10 | StmtNode | assignment | 0x4271dc | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4271dc | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_14 | StmtNode | return | 0x4271e0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4271e0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4271d8 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4271d8 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5a70, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x9b5a70, 8) | inferred |
| 2 | 0x4271dc | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x4271dc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x4271dc | (unique, 0x10000010, 8) = ptradd((unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x188, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x188, 8) | inferred |
| 5 | 0x4271dc | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4271dc | (unique, 0xe300, 8) = ptradd((unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 7 | 0x4271e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x4271e0 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4271cc\n0x4271e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4271cc | 0x4271e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4271cc\n0x4271e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4271cc | 0x4271e3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | gamepad | int |
| parameter | gamepadButton | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LIB_GamepadState["LIB_GamepadState"]
    LIB_GamepadState_caller["LIB_GamepadState"]
    LIB_GamepadState_caller --> LIB_GamepadState
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LIB_GamepadState` | `—` | `0x31c9f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f5a8` | — | — | DATA | No | Yes |
| `0x31c9fc` | LIB_GamepadState | — | COMPUTED_CALL | Yes | Yes |
| `0x86d770` | — | — | INDIRECTION | No | Yes |
| `0x8a2f88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | LIB_GamepadState | — | DATA | Yes | Yes |
