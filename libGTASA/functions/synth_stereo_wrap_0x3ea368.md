# Function: `synth_stereo_wrap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ea368` |
| **Signature** | `int synth_stereo_wrap(double * bandPtr_l, double * bandPtr_r, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x3ea368` .. `0x3ea3c3` |

## Function Metadata

**Comment:**

optimize.c:97
DWARF DIE: 1f8f69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ea368
 * Signature: int synth_stereo_wrap(double * bandPtr_l, double * bandPtr_r, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* optimize.c:97
   DWARF DIE: 1f8f69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int synth_stereo_wrap(double *bandPtr_l,double *bandPtr_r,mpg123_handle *fr)

{
  int iVar1;
  int iVar2;
  
                    /* Unresolved local var: int clip@[???] */
  iVar1 = (*fr->synth)(bandPtr_l,0,fr,0);
  iVar2 = (*fr->synth)(bandPtr_r,1,fr,1);
  return iVar2 + iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ea380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3ea380` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x93f0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ea390` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 3 | `0x3ea394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3ea394` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x93f0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3ea3ac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8), (const, 0x1, 4), (regis...` | Indirect (virtual/computed) function call |
| 6 | `0x3ea3b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer addition |
| 7 | `0x3ea3c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x3ea3c0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 36 | 65 | 29 |
| iVar2 | (register, 0x4000, 4) | ? | — | 49 | 65 | 16 |
| bandPtr_l | (register, 0x4000, 8) | ? | — | 36 | 36 | 0 |
| bandPtr_r | (register, 0x4008, 8) | ? | — | 49 | 49 | 0 |
| fr | (register, 0x4010, 8) | ? | — | 36 | 124 | 88 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bandPtr_l | double * | 1 |
| bandPtr_r | double * | 1 |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ea368 | — |
| stmt_0 | StmtNode | load | 0x3ea380 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ea380 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x93f0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3ea390 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_6 | StmtNode | load | 0x3ea394 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ea394 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x93f0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3ea3ac | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x3ea3b8 | 6 |
| expr_13 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | return | 0x3ea3c0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ea3c0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ea380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3ea380 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x93f0, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x93f0, 8) | inferred |
| 2 | 0x3ea390 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 3 | 0x3ea394 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3ea394 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x93f0, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x93f0, 8) | inferred |
| 5 | 0x3ea3ac | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8), (const, 0x1, 4), (register, 0x4010, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8), (const, 0x1, 4), (reg... | inferred |
| 6 | 0x3ea3b8 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 7 | 0x3ea3c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x3ea3c0 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ea368\n0x3ea3c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ea368 | 0x3ea3c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ea368\n0x3ea3c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ea368 | 0x3ea3c3 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bandPtr_l | double * |
| parameter | bandPtr_r | double * |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    synth_stereo_wrap["synth_stereo_wrap"]
    None_callee[""]
    synth_stereo_wrap --->|"indirect"| None_callee
    None_callee[""]
    synth_stereo_wrap --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ea390` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ea3ac` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86bfd0` | — | — | INDIRECTION | No | Yes |
| `0x89cae8` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | synth_stereo_wrap | — | WRITE | Yes | Yes |
