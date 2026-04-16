# Function: `ModifyStringLabelForControlSetting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6e94` |
| **Signature** | `void ModifyStringLabelForControlSetting(char * pTextLabel)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x4e6e94` .. `0x4e6eeb` |

## Function Metadata

**Comment:**

pickups.cpp:1011
DWARF DIE: 5c2aea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e6e94
 * Signature: void ModifyStringLabelForControlSetting(char * pTextLabel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char * | char
 */

/* pickups.cpp:1011
   DWARF DIE: 5c2aea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ModifyStringLabelForControlSetting(char *pTextLabel)

{
  size_t sVar1;
  
                    /* Unresolved local var: Int32 Length@[???] */
  sVar1 = strlen(pTextLabel);
  if ((2 < (int)sVar1) && (pTextLabel[(long)((sVar1 << 0x20) + -0x200000000) >> 0x20] == '_')) {
    pTextLabel[(long)((sVar1 << 0x20) + -0x100000000) >> 0x20] = 'L';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6ea4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x4e6ea8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4e6eac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 3 | `0x4e6eac` | **CBRANCH** | `` | `(ram, 0x4e6ee0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4e6eb0` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Left bit shift |
| 5 | `0x4e6eb8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfffffffe00000000, 8)` | Integer addition |
| 6 | `0x4e6ebc` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(unique, 0x10000013, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 7 | `0x4e6ebc` | **CAST** | `(unique, 0x10000013, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 8 | `0x4e6ec0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4e6ec0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x4e6ec4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 11 | `0x4e6ec8` | **CBRANCH** | `` | `(ram, 0x4e6ee0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4e6ed0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 13 | `0x4e6ed4` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x1000001b, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 14 | `0x4e6ed4` | **CAST** | `(unique, 0x1000001b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 15 | `0x4e6edc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4e6edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4c, 1)` | Store value to memory address |
| 17 | `0x4e6ee8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (register, 0x4000, 8) | ? | — | 18 | 120 | 102 |
| pTextLabel | (register, 0x4000, 8) | ? | — | 18 | 75 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTextLabel | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e6e94 | — |
| block_1 | BlockNode | B1 | 0x4e6eb0 | — |
| block_2 | BlockNode | B2 | 0x4e6ecc | — |
| block_3 | BlockNode | B3 | 0x4e6ee0 | — |
| stmt_0 | StmtNode | call | 0x4e6ea4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e6ea8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e6eac | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x2, 4), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4e6eac | 3 |
| expr_7 | ExprNode | None (ram, 0x4e6ee0, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e6eb0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e6eb8 | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfffffffe00000000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e6ebc | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x10000013, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e6ebc | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 8) (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e6ec0 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_18 | StmtNode | load | 0x4e6ec0 | 9 |
| expr_19 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e6ec4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x5f, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x4e6ec8 | 11 |
| expr_23 | ExprNode | None (ram, 0x4e6ee0, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e6ed0 | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e6ed4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x1000001b, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e6ed4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x24100, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e6edc | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_32 | StmtNode | store | 0x4e6edc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4c, 1) | — | — |
| stmt_34 | StmtNode | return | 0x4e6ee8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e6ea4 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x4e6ea8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4e6eac | (unique, 0x2400, 1) = int_sless((const, 0x2, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x2, 4), (register, 0x4000, 4) | inferred |
| 3 | 0x4e6eac | if ((unique, 0x2400, 1)) goto (ram, 0x4e6ee0, 1) |  | (ram, 0x4e6ee0, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x4e6eb0 | (register, 0x4040, 8) = int_left((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x4e6eb8 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfffffffe00000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfffffffe00000000, 8) | exact |
| 6 | 0x4e6ebc | (register, 0x4048, 8) = int_sright((unique, 0x10000013, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (unique, 0x10000013, 8), (const, 0x20, 8) | inferred |
| 7 | 0x4e6ebc | (unique, 0x10000013, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000013, 8) | (unique, 0x24100, 8) | inferred |
| 8 | 0x4e6ec0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 9 | 0x4e6ec0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x4e6ec4 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x5f, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x5f, 1) | inferred |
| 11 | 0x4e6ec8 | if ((register, 0x108, 1)) goto (ram, 0x4e6ee0, 1) |  | (ram, 0x4e6ee0, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4e6ed0 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xffffffff00000000, 8) | exact |
| 13 | 0x4e6ed4 | (register, 0x4040, 8) = int_sright((unique, 0x1000001b, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x1000001b, 8), (const, 0x20, 8) | inferred |
| 14 | 0x4e6ed4 | (unique, 0x1000001b, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000001b, 8) | (unique, 0x24100, 8) | inferred |
| 15 | 0x4e6edc | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 16 | 0x4e6edc | *((unique, 0xe300, 8)) = (const, 0x4c, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4c, 1) | exact |
| 17 | 0x4e6ee8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6e94\n0x4e6eac"]
    BB1["Block 1\n0x4e6eb0\n0x4e6ec8"]
    BB2["Block 2\n0x4e6ecc\n0x4e6edc"]
    BB3["Block 3\n0x4e6ee0\n0x4e6ee8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6e94 | 0x4e6eac | 0 | 2 |
| 1 | 0x4e6eb0 | 0x4e6ec8 | 1 | 2 |
| 2 | 0x4e6ecc | 0x4e6edc | 1 | 1 |
| 3 | 0x4e6ee0 | 0x4e6ee8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6e94\n0x4e6eaf"]
    BB1["Block 1\n0x4e6eb0\n0x4e6ecb"]
    BB2["Block 2\n0x4e6ecc\n0x4e6edf"]
    BB3["Block 3\n0x4e6ee0\n0x4e6eeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e6e94 | 0x4e6eaf | 7 |
| 1 | 0x4e6eb0 | 0x4e6ecb | 7 |
| 2 | 0x4e6ecc | 0x4e6edf | 5 |
| 3 | 0x4e6ee0 | 0x4e6eeb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTextLabel | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ModifyStringLabelForControlSetting["ModifyStringLabelForControlSetting"]
    strlen_callee["strlen"]
    ModifyStringLabelForControlSetting -->|"call"| strlen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x4e6ea4` | No | Yes | strlen |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8725d8` | — | — | INDIRECTION | No | Yes |
| `0x8b7848` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ModifyStringLabelForControlSetting | — | WRITE | Yes | Yes |
