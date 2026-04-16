# Function: `OS_FileSubHandle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41bef8` |
| **Signature** | `void OS_FileSubHandle(OSFile file, int offset, int length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x41bef8` .. `0x41bf33` |

## Function Metadata

**Comment:**

ANDFile.cpp:367
DWARF DIE: 237b6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41bef8
 * Signature: void OS_FileSubHandle(OSFile file, int offset, int length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileSetPosition @ 0x41bf34 | (global)
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: int | int
 */

/* ANDFile.cpp:367
   DWARF DIE: 237b6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_FileSubHandle(OSFile file,int offset,int length)

{
                    /* Unresolved local var: AndroidFile * aFile@[???] */
  OS_FileSetPosition(file,offset);
  *(int *)((long)file + 0x30) = length;
  *(int *)((long)file + 0x34) = *(int *)((long)file + 0x34) + offset;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41bf14` | **CALL** | `` | `(ram, 0x41bf34, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x41bf18` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x34, 8)` | Integer addition |
| 2 | `0x41bf18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x41bf18` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x41bf18` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 5 | `0x41bf1c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer addition |
| 6 | `0x41bf20` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x30, 8)` | Integer addition |
| 7 | `0x41bf20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 8 | `0x41bf20` | **INT_ADD** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x34, 8)` | Integer addition |
| 9 | `0x41bf20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 10 | `0x41bf20` | **CAST** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x41bf20` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 12 | `0x41bf20` | **CAST** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x41bf20` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 14 | `0x41bf30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 26 | 101 | 75 |
| offset | (register, 0x4008, 4) | ? | — | 26 | 33 | 7 |
| length | (register, 0x4010, 4) | ? | — | 40 | 40 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef OSFile void * | 1 |
| offset | int | 1 |
| length | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41bef8 | — |
| stmt_0 | StmtNode | call | 0x41bf14 | 0 |
| expr_1 | ExprNode | None (ram, 0x41bf34, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x41bf18 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x34, 8) | — | — |
| stmt_4 | StmtNode | load | 0x41bf18 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41bf18 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41bf18 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000011, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41bf1c | 5 |
| expr_11 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41bf20 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | store | 0x41bf20 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41bf20 | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x34, 8) | — | — |
| stmt_18 | StmtNode | store | 0x41bf20 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41bf20 | 10 |
| expr_21 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41bf20 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000021, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41bf20 | 12 |
| expr_25 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x41bf20 | 13 |
| expr_27 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000031, 8) | — | — |
| stmt_28 | StmtNode | return | 0x41bf30 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41bf14 | (ram, 0x41bf34, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x41bf34, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x41bf18 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0x34, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x34, 8) | exact |
| 2 | 0x41bf18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x41bf18 | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x41bf18 | (unique, 0xc000, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc000, 8) | (unique, 0x10000011, 8) | inferred |
| 5 | 0x41bf1c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | exact |
| 6 | 0x41bf20 | (unique, 0x10000021, 8) = (unique, 0x10000019, 8) + (const, 0x30, 8) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x30, 8) | exact |
| 7 | 0x41bf20 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 8 | 0x41bf20 | (unique, 0x10000031, 8) = (unique, 0x10000029, 8) + (const, 0x34, 8) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x34, 8) | exact |
| 9 | 0x41bf20 | *((unique, 0x73e00, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4) | exact |
| 10 | 0x41bf20 | (unique, 0x10000019, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x41bf20 | (unique, 0xef00, 8) = cast((unique, 0x10000021, 8)) | (unique, 0xef00, 8) | (unique, 0x10000021, 8) | inferred |
| 12 | 0x41bf20 | (unique, 0x10000029, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x41bf20 | (unique, 0x73e00, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000031, 8) | inferred |
| 14 | 0x41bf30 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x41bef8\n0x41bf30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41bef8 | 0x41bf30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41bef8\n0x41bf33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41bef8 | 0x41bf33 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef OSFile void * |
| parameter | offset | int |
| parameter | length | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41bf34, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_FileSubHandle["OS_FileSubHandle"]
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    OS_FileSubHandle -->|"call"| OS_FileSetPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileSetPosition` | `—` | `0x41bf34` | `0x41bf14` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cec8` | — | — | INDIRECTION | No | Yes |
| `0x8a0b20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | OS_FileSubHandle | — | WRITE | Yes | Yes |
