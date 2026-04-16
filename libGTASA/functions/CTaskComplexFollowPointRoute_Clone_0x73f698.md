# Function: `Clone`

> **Qualified Name:** `CTaskComplexFollowPointRoute::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73f698` |
| **Signature** | `CTask * Clone(CTaskComplexFollowPointRoute * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowPointRoute` |
| **Class** | `CTaskComplexFollowPointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x73f698` .. `0x73f6e7` |

## Function Metadata

**Comment:**

TaskGoTo.h:649
DWARF DIE: fd08b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexFollowPointRoute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73f698
 * Qualified namespace: CTaskComplexFollowPointRoute
 * Class / struct (namespace): CTaskComplexFollowPointRoute
 * Signature: CTask * Clone(CTaskComplexFollowPointRoute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFollowPointRoute @ 0x330b00 | CTaskComplexFollowPointRoute
 * TYPE: byte | byte
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 */

/* TaskGoTo.h:649
   DWARF DIE: fd08b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexFollowPointRoute * this) */

CTask * __thiscall CTaskComplexFollowPointRoute::Clone(CTaskComplexFollowPointRoute *this)

{
  byte bVar1;
  CTaskComplexFollowPointRoute *this_00;
  
  this_00 = CTask::operator_new(0x50);
  bVar1 = this->field_0x3c;
  CTaskComplexFollowPointRoute
            (this_00,this->m_iMoveState,this->m_pRoute,this->m_iMode,this->m_fTargetRadius,
             this->m_fSlowDownDistance,(bool)(bVar1 & 1),(bool)(bVar1 >> 3 & 1),
             (bool)(bVar1 >> 2 & 1));
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73f6ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x73f6b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x73f6b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73f6b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x73f6b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73f6b8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x73f6b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73f6bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x73f6bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73f6c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x73f6c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x73f6c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73f6c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73f6c4` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x73f6c4` | **INT_AND** | `(unique, 0x10000028, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x73f6c8` | **INT_RIGHT** | `(unique, 0x10000016, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x73f6c8` | **INT_AND** | `(unique, 0x1000002a, 1)` | `(unique, 0x10000016, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x73f6cc` | **INT_AND** | `(register, 0x4020, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x73f6d4` | **CALL** | `` | `(ram, 0x330b00, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 19 | `0x73f6d4` | **CAST** | `(unique, 0x1000005c, 1)` | `(register, 0x4020, 1)` | Type cast without changing bit representation |
| 20 | `0x73f6d4` | **CAST** | `(unique, 0x1000005d, 1)` | `(unique, 0x10000028, 1)` | Type cast without changing bit representation |
| 21 | `0x73f6d4` | **CAST** | `(unique, 0x1000005e, 1)` | `(unique, 0x1000002a, 1)` | Type cast without changing bit representation |
| 22 | `0x73f6dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x73f6e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000005f, 8)` | Return from current function |
| 24 | `0x73f6e4` | **CAST** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 24 | 148 | 124 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 73 | 51 |
| this | (register, 0x4000, 8) | ? | — | 173 | 178 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPointRoute * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73f698 | — |
| stmt_0 | StmtNode | call | 0x73f6ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73f6b0 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73f6b0 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_6 | StmtNode | load | 0x73f6b4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73f6b4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x73f6b8 | 5 |
| expr_11 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73f6b8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | load | 0x73f6bc | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73f6bc | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x73f6c0 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x73f6c0 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73f6c0 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73f6c0 | 12 |
| expr_25 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73f6c4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x73f6c4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000028, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x73f6c8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000016, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x73f6c8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x10000016, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x73f6cc | 17 |
| expr_35 | ExprNode | (register, 0x4020, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | call | 0x73f6d4 | 18 |
| expr_37 | ExprNode | None (ram, 0x330b00, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (regist... | — | — |
| stmt_38 | StmtNode | assignment | 0x73f6d4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005c, 1) (register, 0x4020, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x73f6d4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x10000028, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x73f6d4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x1000002a, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x73f6dc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x73f6e4 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (unique, 0x1000005f, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73f6e4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73f6ac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x73f6b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x73f6b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 3 | 0x73f6b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x73f6b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x73f6b8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x73f6b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x73f6bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x73f6bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x73f6c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x73f6c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x73f6c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 12 | 0x73f6c0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 13 | 0x73f6c4 | (unique, 0x1000001b, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000001b, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 14 | 0x73f6c4 | (unique, 0x10000028, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x10000028, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 15 | 0x73f6c8 | (unique, 0x10000016, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000016, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 16 | 0x73f6c8 | (unique, 0x1000002a, 1) = int_and((unique, 0x10000016, 1), (const, 0x1, 1)) | (unique, 0x1000002a, 1) | (unique, 0x10000016, 1), (const, 0x1, 1) | inferred |
| 17 | 0x73f6cc | (register, 0x4020, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x4020, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 18 | 0x73f6d4 | (ram, 0x330b00, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4010, 8), (unique, 0x48f00, 4), (register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x1000005c, 1), (unique, 0x1000005d, 1), (unique, 0x1000005e, 1)) |  | (ram, 0x330b00, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 19 | 0x73f6d4 | (unique, 0x1000005c, 1) = cast((register, 0x4020, 1)) | (unique, 0x1000005c, 1) | (register, 0x4020, 1) | inferred |
| 20 | 0x73f6d4 | (unique, 0x1000005d, 1) = cast((unique, 0x10000028, 1)) | (unique, 0x1000005d, 1) | (unique, 0x10000028, 1) | inferred |
| 21 | 0x73f6d4 | (unique, 0x1000005e, 1) = cast((unique, 0x1000002a, 1)) | (unique, 0x1000005e, 1) | (unique, 0x1000002a, 1) | inferred |
| 22 | 0x73f6dc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x73f6e4 | return (unique, 0x1000005f, 8) |  | (const, 0x0, 8), (unique, 0x1000005f, 8) | inferred |
| 24 | 0x73f6e4 | (unique, 0x1000005f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73f698\n0x73f6e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73f698 | 0x73f6e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73f698\n0x73f6e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73f698 | 0x73f6e7 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPointRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x330b00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000005f |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplexFollowPointRoute_callee["CTaskComplexFollowPointRoute"]
    Clone -->|"call"| CTaskComplexFollowPointRoute_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x73f6ac` | No | Yes | operator_new |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x330b00` | `0x73f6d4` | No | Yes | CTaskComplexFollowPointRoute |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882fd8` | — | — | INDIRECTION | No | Yes |
| `0x8fbd88` | — | — | DATA | No | Yes |
| `0x939240` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFollowPointRoute::Clone | CTaskComplexFollowPointRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowPointRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPointRoute {
        CTaskComplex super_CTaskComplex
        int m_iMode
        int m_iRouteTraversals
        int m_iMoveState
        float m_fTargetRadius
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939220`
