# Function: `PointerClicked`

| Property | Value |
| -------- | ----- |
| **Address** | `0x453240` |
| **Signature** | `bool PointerClicked(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x453240` .. `0x45329b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:712
DWARF DIE: 2ca835
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x453240
 * Signature: bool PointerClicked(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenu.cpp:712
   DWARF DIE: 2ca835
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool PointerClicked(void)

{
  bool bVar1;
  uint uVar2;
  
  if (gMobileMenu.pointerState[lastDevice] == OSPS_ButtonReleased) {
    uVar2 = OS_TimeMS();
    bVar1 = uVar2 - gMobileMenu.pointerPress[lastDevice] < 200;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x453258` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x453264` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x453264` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x453264` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x1000000d, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x453264` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x453268` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x453268` | **CBRANCH** | `` | `(ram, 0x453274, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x45326c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x453270` | **BRANCH** | `` | `(ram, 0x453290, 1)` | Unconditional jump to target address |
| 9 | `0x453274` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 10 | `0x453274` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x453278` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x453280` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x453280` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x453280` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x1000001d, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x453280` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000005d, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x453284` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 17 | `0x453288` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0xc8, 4)` | Unsigned integer less-than (<) |
| 18 | `0x453290` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x105, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x453290` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x453298` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x453298` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 22 | `0x453298` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x105, 1) | ? | — | 78 | 155 | 77 |
| bVar1 | (register, 0x4000, 1) | ? | — | 122 | 155 | 33 |
| bVar1 | (register, 0x4000, 1) | ? | — | 155 | 156 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 60 | 75 | 15 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x453290 | COPY@0x453298 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x453240 | — |
| block_1 | BlockNode | B1 | 0x453274 | — |
| block_2 | BlockNode | B2 | 0x45326c | — |
| block_3 | BlockNode | B3 | 0x453290 | — |
| stmt_0 | StmtNode | assignment | 0x453258 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9be850, 4) | — | — |
| stmt_2 | StmtNode | load | 0x453264 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x453264 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000d, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x453264 | 3 |
| expr_7 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000000d, 8), (const, 0xb0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x453264 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x453268 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x453268 | 6 |
| expr_13 | ExprNode | None (ram, 0x453274, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x45326c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x453270 | 8 |
| expr_17 | ExprNode | None (ram, 0x453290, 1) | — | — |
| stmt_18 | StmtNode | call | 0x453274 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32fe60, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x453274 | 10 |
| expr_21 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x453278 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (ram, 0x9be850, 4) | — | — |
| stmt_24 | StmtNode | load | 0x453280 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x453280 | 13 |
| expr_27 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x453280 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x1000001d, 8), (const, 0xc0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x453280 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x453284 | 16 |
| expr_33 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x453288 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (const, 0xc8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x453290 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x453290 | 19 |
| expr_39 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_40 | StmtNode | return | 0x453298 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x453298 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x453298 | 22 |
| expr_45 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x453258 | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 1 | 0x453264 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x453264 | (unique, 0x1000000d, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000000d, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 3 | 0x453264 | (unique, 0x10000045, 8) = ptrsub((unique, 0x1000000d, 8), (const, 0xb0, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000000d, 8), (const, 0xb0, 8) | inferred |
| 4 | 0x453264 | (unique, 0xc000, 8) = ptradd((unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 5 | 0x453268 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x453268 | if ((unique, 0x31500, 1)) goto (ram, 0x453274, 1) |  | (ram, 0x453274, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x45326c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x453270 | branch((ram, 0x453290, 1)) |  | (ram, 0x453290, 1) | inferred |
| 9 | 0x453274 | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 10 | 0x453274 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x3c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x3c, 4) | inferred |
| 11 | 0x453278 | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 12 | 0x453280 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x453280 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 14 | 0x453280 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0xc0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x1000001d, 8), (const, 0xc0, 8) | inferred |
| 15 | 0x453280 | (unique, 0xc000, 8) = ptradd((unique, 0x1000005d, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005d, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 16 | 0x453284 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (unique, 0x48f00, 4) | exact |
| 17 | 0x453288 | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (const, 0xc8, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (const, 0xc8, 4) | inferred |
| 18 | 0x453290 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x105, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x105, 1) | inferred |
| 19 | 0x453290 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 20 | 0x453298 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x453298 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 22 | 0x453298 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x453240\n0x453268"]
    BB1["Block 1\n0x453274\n0x45328c"]
    BB2["Block 2\n0x45326c\n0x453270"]
    BB3["Block 3\n0x453290\n0x453298"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x453240 | 0x453268 | 0 | 2 |
| 1 | 0x453274 | 0x45328c | 1 | 1 |
| 2 | 0x45326c | 0x453270 | 1 | 1 |
| 3 | 0x453290 | 0x453298 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x453240\n0x45326b"]
    BB1["Block 1\n0x45326c\n0x453273"]
    BB2["Block 2\n0x453274\n0x45328f"]
    BB3["Block 3\n0x453290\n0x45329b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x453240 | 0x45326b | 11 |
| 1 | 0x45326c | 0x453273 | 2 |
| 2 | 0x453274 | 0x45328f | 7 |
| 3 | 0x453290 | 0x45329b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fe60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PointerClicked["PointerClicked"]
    OS_TimeMS_callee["OS_TimeMS"]
    PointerClicked -->|"call"| OS_TimeMS_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x453274` | No | Yes | OS_TimeMS |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e738` | — | — | INDIRECTION | No | Yes |
| `0x8a6f80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | PointerClicked | — | WRITE | Yes | Yes |
