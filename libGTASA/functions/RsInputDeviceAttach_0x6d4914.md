# Function: `RsInputDeviceAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4914` |
| **Signature** | `RwBool RsInputDeviceAttach(RsInputDeviceType inputDevice, RsInputEventHandler inputEventHandler)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6d4914` .. `0x6d494f` |

## Function Metadata

**Comment:**

skeleton.cpp:369
DWARF DIE: e6735b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4914
 * Signature: RwBool RsInputDeviceAttach(RsInputDeviceType inputDevice, RsInputEventHandler inputEventHandler)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RsInputEventHandler _func_RsEventStatus_RsEvent_void_ptr * | typedef RsInputEventHandler _func_RsEventStatus_RsEvent_void_ptr
 * TYPE: RsInputDeviceType | RsInputDeviceType
 * TYPE: ulong | ulong
 * TYPE: undefined4 * | undefined4
 */

/* skeleton.cpp:369
   DWARF DIE: e6735b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RsInputDeviceAttach(RsInputDeviceType inputDevice,RsInputEventHandler inputEventHandler)

{
  ulong uVar1;
  undefined4 *puVar2;
  
  if (inputDevice < (rsPAD|rsMOUSE)) {
    uVar1 = -(ulong)(inputDevice >> 0x1f) & 0xfffffff800000000 | (ulong)inputDevice << 3;
    puVar2 = *(undefined4 **)((long)&PTR_RsGlobal_keyboard_used_009333c0 + uVar1);
    **(undefined8 **)((long)&PTR_RsGlobal_keyboard_inputEventHandler_009333a0 + uVar1) =
         inputEventHandler;
    *puVar2 = 1;
    return 1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4914` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6d4918` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 2 | `0x6d4918` | **CBRANCH** | `` | `(ram, 0x6d4948, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6d4924` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Left bit shift |
| 4 | `0x6d4924` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000010, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x6d4924` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 6 | `0x6d4924` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 7 | `0x6d4924` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 8 | `0x6d4924` | **INT_RIGHT** | `(unique, 0x10000010, 4)` | `(register, 0x4000, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 9 | `0x6d4930` | **INT_ADD** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000035, 8), (register, 0x4040, 8)` | Integer addition |
| 10 | `0x6d4930` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x6d4930` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x9333a0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d4930` | **CAST** | `(unique, 0x10000035, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 13 | `0x6d4930` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 14 | `0x6d4934` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (register, 0x4040, 8)` | Integer addition |
| 15 | `0x6d4934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x6d4934` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x9333c0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d4934` | **CAST** | `(unique, 0x10000045, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 18 | `0x6d4934` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 19 | `0x6d493c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4008, 8)` | Store value to memory address |
| 20 | `0x6d4940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 4)` | Store value to memory address |
| 21 | `0x6d4940` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 22 | `0x6d4944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x6d494c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x6d494c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| inputEventHandler | (register, 0x4008, 8) | ? | — | 56 | 56 | 0 |
| inputDevice | (register, 0x4000, 4) | ? | — | 11 | 76 | 65 |
| uVar1 | (register, 0x4040, 8) | ? | — | 29 | 52 | 23 |
| puVar2 | (register, 0x4040, 8) | ? | — | 53 | 58 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inputEventHandler | typedef RsInputEventHandler _func_RsEventStatus_RsEvent_void_ptr * | 1 |
| inputDevice | RsInputDeviceType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| inputDevice | RsInputDeviceType | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d4914 | — |
| block_1 | BlockNode | B1 | 0x6d4948 | — |
| block_2 | BlockNode | B2 | 0x6d491c | — |
| stmt_0 | StmtNode | assignment | 0x6d4914 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d4918 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6d4918 | 2 |
| expr_5 | ExprNode | None (ram, 0x6d4948, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d4924 | 3 |
| expr_7 | ExprNode | (unique, 0x67500, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d4924 | 4 |
| expr_9 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d4924 | 5 |
| expr_11 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d4924 | 6 |
| expr_13 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d4924 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d4924 | 8 |
| expr_17 | ExprNode | (unique, 0x10000010, 4) (register, 0x4000, 4), (const, 0x1f, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d4930 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000035, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6d4930 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d4930 | 11 |
| expr_23 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x9333a0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d4930 | 12 |
| expr_25 | ExprNode | (unique, 0x10000035, 8) (unique, 0x10000025, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d4930 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d4934 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6d4934 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d4934 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x9333c0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d4934 | 17 |
| expr_35 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d4934 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6d493c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6d4940 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d4940 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | return | 0x6d4944 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | return | 0x6d494c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d494c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4914 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x6d4918 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 2 | 0x6d4918 | if ((unique, 0x1d00, 1)) goto (ram, 0x6d4948, 1) |  | (ram, 0x6d4948, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x6d4924 | (unique, 0x67500, 8) = int_left((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 4 | 0x6d4924 | (unique, 0x67600, 8) = int_zext((unique, 0x10000010, 4)) | (unique, 0x67600, 8) | (unique, 0x10000010, 4) | inferred |
| 5 | 0x6d4924 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 6 | 0x6d4924 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 7 | 0x6d4924 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 8 | 0x6d4924 | (unique, 0x10000010, 4) = int_right((register, 0x4000, 4), (const, 0x1f, 8)) | (unique, 0x10000010, 4) | (register, 0x4000, 4), (const, 0x1f, 8) | inferred |
| 9 | 0x6d4930 | (unique, 0x1000003d, 8) = (unique, 0x10000035, 8) + (register, 0x4040, 8) | (unique, 0x1000003d, 8) | (unique, 0x10000035, 8), (register, 0x4040, 8) | exact |
| 10 | 0x6d4930 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x6d4930 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x9333a0, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x9333a0, 8) | inferred |
| 12 | 0x6d4930 | (unique, 0x10000035, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x10000035, 8) | (unique, 0x10000025, 8) | inferred |
| 13 | 0x6d4930 | (unique, 0xe300, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003d, 8) | inferred |
| 14 | 0x6d4934 | (unique, 0x1000004d, 8) = (unique, 0x10000045, 8) + (register, 0x4040, 8) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (register, 0x4040, 8) | exact |
| 15 | 0x6d4934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x6d4934 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x9333c0, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x9333c0, 8) | inferred |
| 17 | 0x6d4934 | (unique, 0x10000045, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000002d, 8) | inferred |
| 18 | 0x6d4934 | (unique, 0xe300, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004d, 8) | inferred |
| 19 | 0x6d493c | *((register, 0x4048, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4008, 8) | exact |
| 20 | 0x6d4940 | *((register, 0x4040, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 4) | exact |
| 21 | 0x6d4940 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 22 | 0x6d4944 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x6d494c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x6d494c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4914\n0x6d4918"]
    BB1["Block 1\n0x6d4948\n0x6d494c"]
    BB2["Block 2\n0x6d491c\n0x6d4944"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4914 | 0x6d4918 | 0 | 2 |
| 1 | 0x6d4948 | 0x6d494c | 1 | 0 |
| 2 | 0x6d491c | 0x6d4944 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4914\n0x6d491b"]
    BB1["Block 1\n0x6d491c\n0x6d4947"]
    BB2["Block 2\n0x6d4948\n0x6d494f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4914 | 0x6d491b | 2 |
| 1 | 0x6d491c | 0x6d4947 | 11 |
| 2 | 0x6d4948 | 0x6d494f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inputEventHandler | typedef RsInputEventHandler _func_RsE... |
| parameter | inputDevice | RsInputDeviceType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsInputDeviceAttach["RsInputDeviceAttach"]
    RsInputDeviceAttach_caller["RsInputDeviceAttach"]
    RsInputDeviceAttach_caller --> RsInputDeviceAttach
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsInputDeviceAttach` | `—` | `0x31ffe0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9410a0` | — | — | DATA | No | Yes |
| `0x31ffec` | RsInputDeviceAttach | — | COMPUTED_CALL | Yes | Yes |
| `0x87e890` | — | — | INDIRECTION | No | Yes |
| `0x8e9a98` | — | — | DATA | No | Yes |
