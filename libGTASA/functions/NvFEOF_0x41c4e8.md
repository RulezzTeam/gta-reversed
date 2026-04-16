# Function: `NvFEOF`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c4e8` |
| **Signature** | `int NvFEOF(NvFile * stream)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x41c4e8` .. `0x41c547` |

## Function Metadata

**Comment:**

nv_file.cpp:200
DWARF DIE: 2385e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41c4e8
 * Signature: int NvFEOF(NvFile * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: feof @ 0x31d830 | <EXTERNAL>
 * CALLEE: AAsset_getLength @ 0x322eb0 | <EXTERNAL>
 * CALLEE: AAsset_getRemainingLength @ 0x31e590 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: NvFile * | NvFile
 * TYPE: FILE * | FILE
 */

/* nv_file.cpp:200
   DWARF DIE: 2385e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int NvFEOF(NvFile *stream)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  FILE *__stream;
  
                    /* Unresolved local var: NvFileHandle * handle@[???] */
  __stream = *(FILE **)((long)stream + 8);
  if (*(int *)stream == 1) {
    iVar1 = feof(__stream);
    return iVar1;
  }
                    /* Begin: inline int NvAPKEOF(NvAPKFile * stream)
                       Unresolved local var: int rv@[???]
                       Begin: inline long NvAPKTell(NvAPKFile * stream)
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
  lVar2 = AAsset_getLength(__stream);
  lVar3 = AAsset_getRemainingLength(__stream);
                    /* Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
  uVar4 = AAsset_getLength(__stream);
  return (int)(uVar4 <= (ulong)(lVar2 - lVar3));
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41c4f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 1 | `0x41c4f4` | **CAST** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x41c4f8` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (const, 0x8, 8)` | Integer addition |
| 3 | `0x41c4f8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x41c4f8` | **CAST** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x41c4f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 6 | `0x41c4fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 7 | `0x41c500` | **CBRANCH** | `` | `(ram, 0x41c514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x41c510` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d830, 8), (register, 0x4098, 8)` | Direct function call |
| 9 | `0x41c510` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x41c510` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 11 | `0x41c518` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322eb0, 8), (register, 0x4098, 8)` | Direct function call |
| 12 | `0x41c524` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e590, 8), (register, 0x4098, 8)` | Direct function call |
| 13 | `0x41c528` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer subtraction |
| 14 | `0x41c530` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322eb0, 8), (register, 0x4098, 8)` | Direct function call |
| 15 | `0x41c538` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (unique, 0x10000049, 8)` | Unsigned integer less-than-or-equal (<=) |
| 16 | `0x41c538` | **CAST** | `(unique, 0x10000049, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 17 | `0x41c544` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x41c544` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4000, 8) | ? | — | 54 | 59 | 5 |
| iVar1 | (register, 0x4000, 4) | ? | — | 50 | 133 | 83 |
| uVar4 | (register, 0x4000, 8) | ? | — | 62 | 69 | 7 |
| lVar3 | (register, 0x4000, 8) | ? | — | 58 | 59 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 168 | 169 | 1 |
| __stream | (register, 0x4098, 8) | ? | — | 23 | 62 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | NvFile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41c4e8 | — |
| block_1 | BlockNode | B1 | 0x41c514 | — |
| block_2 | BlockNode | B2 | 0x41c504 | — |
| stmt_0 | StmtNode | load | 0x41c4f4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41c4f4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41c4f8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x41c4f8 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41c4f8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41c4f8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000041, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41c4fc | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x41c500 | 7 |
| expr_15 | ExprNode | None (ram, 0x41c514, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x41c510 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x31d830, 8), (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | return | 0x41c510 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41c510 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | call | 0x41c518 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x322eb0, 8), (register, 0x4098, 8) | — | — |
| stmt_24 | StmtNode | call | 0x41c524 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31e590, 8), (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x41c528 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | call | 0x41c530 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x322eb0, 8), (register, 0x4098, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x41c538 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (register, 0x4000, 8), (unique, 0x10000049, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x41c538 | 16 |
| expr_33 | ExprNode | (unique, 0x10000049, 8) (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | return | 0x41c544 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41c544 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x105, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41c4f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 1 | 0x41c4f4 | (unique, 0x10000031, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x41c4f8 | (unique, 0x10000041, 8) = (unique, 0x10000039, 8) + (const, 0x8, 8) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (const, 0x8, 8) | exact |
| 3 | 0x41c4f8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x41c4f8 | (unique, 0x10000039, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x41c4f8 | (unique, 0xc200, 8) = cast((unique, 0x10000041, 8)) | (unique, 0xc200, 8) | (unique, 0x10000041, 8) | inferred |
| 6 | 0x41c4fc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x41c500 | if ((register, 0x108, 1)) goto (ram, 0x41c514, 1) |  | (ram, 0x41c514, 1), (register, 0x108, 1) | inferred |
| 8 | 0x41c510 | (register, 0x4000, 4) = (ram, 0x31d830, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (ram, 0x31d830, 8), (register, 0x4098, 8) | inferred |
| 9 | 0x41c510 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x41c510 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 11 | 0x41c518 | (register, 0x4000, 8) = (ram, 0x322eb0, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x322eb0, 8), (register, 0x4098, 8) | inferred |
| 12 | 0x41c524 | (register, 0x4000, 8) = (ram, 0x31e590, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x31e590, 8), (register, 0x4098, 8) | inferred |
| 13 | 0x41c528 | (register, 0x40a0, 8) = (register, 0x4000, 8) - (register, 0x4000, 8) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 14 | 0x41c530 | (register, 0x4000, 8) = (ram, 0x322eb0, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x322eb0, 8), (register, 0x4098, 8) | inferred |
| 15 | 0x41c538 | (register, 0x105, 1) = int_lessequal((register, 0x4000, 8), (unique, 0x10000049, 8)) | (register, 0x105, 1) | (register, 0x4000, 8), (unique, 0x10000049, 8) | inferred |
| 16 | 0x41c538 | (unique, 0x10000049, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000049, 8) | (register, 0x40a0, 8) | inferred |
| 17 | 0x41c544 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x41c544 | (register, 0x4000, 4) = int_zext((register, 0x105, 1)) | (register, 0x4000, 4) | (register, 0x105, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41c4e8\n0x41c500"]
    BB1["Block 1\n0x41c514\n0x41c544"]
    BB2["Block 2\n0x41c504\n0x41c510"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c4e8 | 0x41c500 | 0 | 2 |
| 1 | 0x41c514 | 0x41c544 | 1 | 0 |
| 2 | 0x41c504 | 0x41c510 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41c4e8\n0x41c503"]
    BB1["Block 1\n0x41c504\n0x41c513"]
    BB2["Block 2\n0x41c514\n0x41c547"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41c4e8 | 0x41c503 | 7 |
| 1 | 0x41c504 | 0x41c513 | 4 |
| 2 | 0x41c514 | 0x41c547 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | NvFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d830, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31e590, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NvFEOF["NvFEOF"]
    feof_callee["feof"]
    NvFEOF -->|"call"| feof_callee
    AAsset_getLength_callee["AAsset_getLength"]
    NvFEOF -->|"call"| AAsset_getLength_callee
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    NvFEOF -->|"call"| AAsset_getRemainingLength_callee
    AAsset_getLength_callee["AAsset_getLength"]
    NvFEOF -->|"call"| AAsset_getLength_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `feof` | `<EXTERNAL>` | `0x31d830` | `0x41c510` | No | Yes | feof |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x41c518` | No | Yes | AAsset_getLength |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` | `0x41c524` | No | Yes | AAsset_getRemainingLength |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x41c530` | No | Yes | AAsset_getLength |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cf00` | — | — | INDIRECTION | No | Yes |
| `0x8a0c38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | NvFEOF | — | WRITE | Yes | Yes |
