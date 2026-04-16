# Function: `png_set_sig_bytes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38b724` |
| **Signature** | `void png_set_sig_bytes(png_structrp png_ptr, int num_bytes)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x38b724` .. `0x38b74f` |

## Function Metadata

**Comment:**

png.c:47
DWARF DIE: 1685f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38b724
 * Signature: void png_set_sig_bytes(png_structrp png_ptr, int num_bytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: uint | uint
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 */

/* png.c:47
   DWARF DIE: 1685f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_sig_bytes(png_structrp png_ptr,int num_bytes)

{
  uint uVar1;
  
                    /* Unresolved local var: uint nb@[DW_OP_reg1(x1)] */
  if (png_ptr != (png_structrp)0x0) {
    uVar1 = num_bytes & (num_bytes >> 0x1f ^ 0xffffffffU);
    if (8 < uVar1) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"Too many bytes for PNG signature");
    }
    png_ptr->sig_bytes = (png_byte)uVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38b724` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x38b724` | **CBRANCH** | `` | `(ram, 0x38b738, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38b728` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 3 | `0x38b728` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 4 | `0x38b728` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4008, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 5 | `0x38b72c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x8, 4), (unique, 0x2b900, 4)` | Unsigned integer less-than (<) |
| 6 | `0x38b730` | **CBRANCH** | `` | `(ram, 0x38b73c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x38b734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 8 | `0x38b734` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x38b734` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a5, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x38b738` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x38b74c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000000a, 8)` | Direct function call |
| 12 | `0x38b74c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 13 | `0x38b74c` | **COPY** | `(unique, 0x1000000a, 8)` | `(const, 0x8152d0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 5 | 52 | 47 |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 88 | 88 |
| num_bytes | (register, 0x4008, 4) | ? | — | 2 | 5 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| num_bytes | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38b724 | — |
| block_1 | BlockNode | B1 | 0x38b728 | — |
| block_2 | BlockNode | B2 | 0x38b73c | — |
| block_3 | BlockNode | B3 | 0x38b734 | — |
| block_4 | BlockNode | B4 | 0x38b738 | — |
| stmt_0 | StmtNode | assignment | 0x38b724 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x38b724 | 1 |
| expr_3 | ExprNode | None (ram, 0x38b738, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38b728 | 2 |
| expr_5 | ExprNode | (unique, 0x8100, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x38b728 | 3 |
| expr_7 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x38b728 | 4 |
| expr_9 | ExprNode | (unique, 0x2b900, 4) (register, 0x4008, 4), (unique, 0x2b700, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38b72c | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (const, 0x8, 4), (unique, 0x2b900, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x38b730 | 6 |
| expr_13 | ExprNode | None (ram, 0x38b73c, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | store | 0x38b734 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x38b734 | 8 |
| expr_17 | ExprNode | (unique, 0x74700, 1) (unique, 0x2b900, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38b734 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a5, 8) | — | — |
| stmt_20 | StmtNode | return | 0x38b738 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x38b74c | 11 |
| expr_23 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000000a, 8) | — | — |
| stmt_24 | StmtNode | return | 0x38b74c | 12 |
| expr_25 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38b74c | 13 |
| expr_27 | ExprNode | (unique, 0x1000000a, 8) (const, 0x8152d0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38b724 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x38b724 | if ((unique, 0x31600, 1)) goto (ram, 0x38b738, 1) |  | (ram, 0x38b738, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x38b728 | (unique, 0x8100, 4) = int_sright((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 3 | 0x38b728 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 4 | 0x38b728 | (unique, 0x2b900, 4) = int_and((register, 0x4008, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4008, 4), (unique, 0x2b700, 4) | inferred |
| 5 | 0x38b72c | (register, 0x105, 1) = int_less((const, 0x8, 4), (unique, 0x2b900, 4)) | (register, 0x105, 1) | (const, 0x8, 4), (unique, 0x2b900, 4) | inferred |
| 6 | 0x38b730 | if ((register, 0x105, 1)) goto (ram, 0x38b73c, 1) |  | (ram, 0x38b73c, 1), (register, 0x105, 1) | inferred |
| 7 | 0x38b734 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 8 | 0x38b734 | (unique, 0x74700, 1) = subpiece((unique, 0x2b900, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x2b900, 4), (const, 0x0, 4) | inferred |
| 9 | 0x38b734 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a5, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a5, 8) | inferred |
| 10 | 0x38b738 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x38b74c | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000000a, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000000a, 8) | inferred |
| 12 | 0x38b74c | return  |  | (const, 0x1, 4) | inferred |
| 13 | 0x38b74c | (unique, 0x1000000a, 8) = copy((const, 0x8152d0, 8)) | (unique, 0x1000000a, 8) | (const, 0x8152d0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x38b724\n0x38b724"]
    BB1["Block 1\n0x38b728\n0x38b730"]
    BB2["Block 2\n0x38b73c\n0x38b74c"]
    BB3["Block 3\n0x38b734\n0x38b734"]
    BB4["Block 4\n0x38b738\n0x38b738"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38b724 | 0x38b724 | 0 | 2 |
| 1 | 0x38b728 | 0x38b730 | 1 | 2 |
| 2 | 0x38b73c | 0x38b74c | 1 | 0 |
| 3 | 0x38b734 | 0x38b734 | 1 | 1 |
| 4 | 0x38b738 | 0x38b738 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x38b724\n0x38b727"]
    BB1["Block 1\n0x38b728\n0x38b733"]
    BB2["Block 2\n0x38b734\n0x38b737"]
    BB3["Block 3\n0x38b738\n0x38b73b"]
    BB4["Block 4\n0x38b73c\n0x38b74f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38b724 | 0x38b727 | 1 |
| 1 | 0x38b728 | 0x38b733 | 3 |
| 2 | 0x38b734 | 0x38b737 | 1 |
| 3 | 0x38b738 | 0x38b73b | 1 |
| 4 | 0x38b73c | 0x38b74f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | num_bytes | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_sig_bytes["png_set_sig_bytes"]
    png_error_callee["png_error"]
    png_set_sig_bytes -->|"call"| png_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_error` | `—` | `0x32b3a0` | `0x38b74c` | No | Yes | png_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869b60` | — | — | INDIRECTION | No | Yes |
| `0x893790` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x38b738` | png_set_sig_bytes | png_set_sig_bytes | — | CONDITIONAL_JUMP | No | Yes |
