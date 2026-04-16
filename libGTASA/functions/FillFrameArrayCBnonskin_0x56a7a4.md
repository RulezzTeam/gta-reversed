# Function: `FillFrameArrayCBnonskin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a7a4` |
| **Signature** | `void FillFrameArrayCBnonskin(AnimBlendFrameData * pFrameData, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x56a7a4` .. `0x56a7d3` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:188
DWARF DIE: 85ba62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a7a4
 * Signature: void FillFrameArrayCBnonskin(AnimBlendFrameData * pFrameData, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameHierarchyId @ 0x326b80 | CVisibilityPlugins
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: void * | void
 */

/* RpAnimBlendClump.cpp:188
   DWARF DIE: 85ba62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FillFrameArrayCBnonskin(AnimBlendFrameData *pFrameData,void *pData)

{
  u_native uVar1;
  
                    /* Unresolved local var: int32 id@[???] */
  uVar1 = CVisibilityPlugins::GetFrameHierarchyId((pFrameData->field_2).pFrame);
  *(AnimBlendFrameData **)
   ((long)pData + (-(uVar1 >> 0x1f & 1) & 0xfffffff800000000 | (uVar1 & 0xffffffff) << 3)) =
       pFrameData;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a7b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 1 | `0x56a7b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56a7b4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x56a7bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326b80, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x56a7c0` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000019, 8), (const, 0x3, 8)` | Left bit shift |
| 5 | `0x56a7c0` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 6 | `0x56a7c0` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 7 | `0x56a7c0` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 8 | `0x56a7c0` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 9 | `0x56a7c0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 10 | `0x56a7c0` | **INT_AND** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 11 | `0x56a7c4` | **INT_ADD** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (register, 0x4040, 8)` | Integer addition |
| 12 | `0x56a7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 13 | `0x56a7c4` | **CAST** | `(unique, 0x10000031, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x56a7c4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 15 | `0x56a7d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 8) | ? | — | 24 | 72 | 48 |
| pFrameData | (register, 0x4000, 8) | ? | — | 45 | 77 | 32 |
| pData | (register, 0x4008, 8) | ? | — | 79 | 79 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrameData | AnimBlendFrameData * | 1 |
| pData | void * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a7a4 | — |
| stmt_0 | StmtNode | load | 0x56a7b4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56a7b4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56a7b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000029, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x56a7bc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x326b80, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56a7c0 | 4 |
| expr_9 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000019, 8), (const, 0x3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56a7c0 | 5 |
| expr_11 | ExprNode | (unique, 0x67600, 8) (register, 0x4000, 8), (const, 0x1f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56a7c0 | 6 |
| expr_13 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56a7c0 | 7 |
| expr_15 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56a7c0 | 8 |
| expr_17 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56a7c0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56a7c0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56a7c4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | store | 0x56a7c4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56a7c4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000031, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56a7c4 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000039, 8) | — | — |
| stmt_30 | StmtNode | return | 0x56a7d0 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a7b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 1 | 0x56a7b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x56a7b4 | (unique, 0x10000029, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000029, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 3 | 0x56a7bc | (register, 0x4000, 8) = (ram, 0x326b80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326b80, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x56a7c0 | (unique, 0x67500, 8) = int_left((unique, 0x10000019, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (unique, 0x10000019, 8), (const, 0x3, 8) | inferred |
| 5 | 0x56a7c0 | (unique, 0x67600, 8) = int_right((register, 0x4000, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4000, 8), (const, 0x1f, 8) | inferred |
| 6 | 0x56a7c0 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 7 | 0x56a7c0 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 8 | 0x56a7c0 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 9 | 0x56a7c0 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 10 | 0x56a7c0 | (unique, 0x10000019, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 11 | 0x56a7c4 | (unique, 0x10000039, 8) = (unique, 0x10000031, 8) + (register, 0x4040, 8) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (register, 0x4040, 8) | exact |
| 12 | 0x56a7c4 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 13 | 0x56a7c4 | (unique, 0x10000031, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000031, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x56a7c4 | (unique, 0xe300, 8) = cast((unique, 0x10000039, 8)) | (unique, 0xe300, 8) | (unique, 0x10000039, 8) | inferred |
| 15 | 0x56a7d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56a7a4\n0x56a7d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a7a4 | 0x56a7d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56a7a4\n0x56a7d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a7a4 | 0x56a7d3 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrameData | AnimBlendFrameData * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326b80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FillFrameArrayCBnonskin["FillFrameArrayCBnonskin"]
    GetFrameHierarchyId_callee["GetFrameHierarchyId"]
    FillFrameArrayCBnonskin -->|"call"| GetFrameHierarchyId_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameHierarchyId` | `CVisibilityPlugins` | `0x326b80` | `0x56a7bc` | No | Yes | GetFrameHierarchyId |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x876100` | — | — | INDIRECTION | No | Yes |
| `0x8c61f8` | — | — | DATA | No | Yes |
| `0x56a794` | RpAnimBlendClumpFillFrameArray | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FillFrameArrayCBnonskin | — | WRITE | Yes | Yes |
