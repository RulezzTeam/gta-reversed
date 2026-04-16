# Function: `UpdateForAnimViewer`

> **Qualified Name:** `CStreaming::UpdateForAnimViewer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4941c4` |
| **Signature** | `void UpdateForAnimViewer(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x4941c4` .. `0x49421f` |

## Function Metadata

**Comment:**

streaming.cpp:811
DWARF DIE: 48717b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4941c4
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void UpdateForAnimViewer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddModelsToRequestList @ 0x492874 | CStreaming
 * CALLEE: LoadRequestedModels @ 0x494008 | CStreaming
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* streaming.cpp:811
   DWARF DIE: 48717b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::UpdateForAnimViewer(void)

{
  RwV3d local_20;
  
  local_20.x = 0.0;
  local_20.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_20.z = 0.0;
  AddModelsToRequestList((CVector *)&local_20,0);
  LoadRequestedModels();
  sprintf(gString,"Requested %d, memory size %dK\n",ms_numModelsRequested,ms_memoryUsed << 1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4941c4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4941d8` | **PIECE** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)` | Concatenate two values into a larger one |
| 2 | `0x4941d8` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x4941d8` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x4941dc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x4941e0` | **CALL** | `` | `(ram, 0x492874, 8), (unique, 0x1000003b, 8), (const, 0x0, 4)` | Direct function call |
| 6 | `0x4941e0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4941e0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4941e0` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4941e0` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4941e0` | **CAST** | `(unique, 0x1000003b, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 11 | `0x4941e4` | **CALL** | `` | `(ram, 0x494008, 8)` | Direct function call |
| 12 | `0x4941e4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4941e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4941e4` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4941e4` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x494208` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0xa729dc, 4), (const, 0x1, 4)` | Left bit shift |
| 17 | `0x49421c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000002b, 8), (unique, 0x10000023, 8),...` | Direct function call |
| 18 | `0x49421c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x49421c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x49421c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x49421c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x49421c` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 23 | `0x49421c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x49421c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 25 | `0x49421c` | **COPY** | `(unique, 0x10000023, 8)` | `(const, 0x83e7d9, 8)` | Direct copy/assignment of a value |
| 26 | `0x49421c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 116 | 139 | 23 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 116 | 117 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 117 | 118 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 118 | 118 | 0 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4941c4 | — |
| stmt_0 | StmtNode | assignment | 0x4941c4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4941d8 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe4, 4), (stack, 0xffff... | — | — |
| stmt_4 | StmtNode | assignment | 0x4941d8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffe0, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4941d8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe4, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4941dc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x4941e0 | 5 |
| expr_11 | ExprNode | None (ram, 0x492874, 8), (unique, 0x1000003b, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4941e0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4941e0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4941e0 | 8 |
| expr_17 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4941e0 | 9 |
| expr_19 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x18, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4941e0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003b, 8) (register, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x4941e4 | 11 |
| expr_23 | ExprNode | None (ram, 0x494008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4941e4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x1a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4941e4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x1a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4941e4 | 14 |
| expr_29 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x1a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4941e4 | 15 |
| expr_31 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x1a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x494208 | 16 |
| expr_33 | ExprNode | (unique, 0x4fd00, 4) (ram, 0xa729dc, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | call | 0x49421c | 17 |
| expr_35 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x1000002b, 8), (unique, 0x10000023, 8), (r... | — | — |
| stmt_36 | StmtNode | return | 0x49421c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49421c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x49421c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x41, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x49421c | 21 |
| expr_43 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x41, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x49421c | 22 |
| expr_45 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x49421c | 23 |
| expr_47 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x49421c | 24 |
| expr_49 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x49421c | 25 |
| expr_51 | ExprNode | (unique, 0x10000023, 8) (const, 0x83e7d9, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49421c | 26 |
| expr_53 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4941c4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x4941d8 | (stack, 0xffffffffffffffe0, 8) = piece((stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4) | inferred |
| 2 | 0x4941d8 | (stack, 0xffffffffffffffe0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe0, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x4941d8 | (stack, 0xffffffffffffffe4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe4, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x4941dc | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x4941e0 | (ram, 0x492874, 8)((unique, 0x1000003b, 8), (const, 0x0, 4)) |  | (ram, 0x492874, 8), (unique, 0x1000003b, 8), (const, 0x0, 4) | inferred |
| 6 | 0x4941e0 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x18, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x18, 4) | inferred |
| 7 | 0x4941e0 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x18, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x18, 4) | inferred |
| 8 | 0x4941e0 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x18, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x18, 4) | inferred |
| 9 | 0x4941e0 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x18, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x18, 4) | inferred |
| 10 | 0x4941e0 | (unique, 0x1000003b, 8) = cast((register, 0x8, 8)) | (unique, 0x1000003b, 8) | (register, 0x8, 8) | inferred |
| 11 | 0x4941e4 | (ram, 0x494008, 8)() |  | (ram, 0x494008, 8) | inferred |
| 12 | 0x4941e4 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x1a, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x1a, 4) | inferred |
| 13 | 0x4941e4 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x1a, 4) | inferred |
| 14 | 0x4941e4 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1a, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1a, 4) | inferred |
| 15 | 0x4941e4 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x1a, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x1a, 4) | inferred |
| 16 | 0x494208 | (unique, 0x4fd00, 4) = int_left((ram, 0xa729dc, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (ram, 0xa729dc, 4), (const, 0x1, 4) | inferred |
| 17 | 0x49421c | (ram, 0x32ef30, 8)((unique, 0x1000002b, 8), (unique, 0x10000023, 8), (ram, 0xa729d8, 4), (unique, 0x4fd00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x1000002b, 8), (unique, 0x10000023, 8... | inferred |
| 18 | 0x49421c | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x49421c | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x41, 4) | inferred |
| 20 | 0x49421c | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x41, 4) | inferred |
| 21 | 0x49421c | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x41, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x41, 4) | inferred |
| 22 | 0x49421c | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 23 | 0x49421c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x41, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x41, 4) | inferred |
| 24 | 0x49421c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 25 | 0x49421c | (unique, 0x10000023, 8) = copy((const, 0x83e7d9, 8)) | (unique, 0x10000023, 8) | (const, 0x83e7d9, 8) | inferred |
| 26 | 0x49421c | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4941c4\n0x49421c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4941c4 | 0x49421c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 2 | **Edges:** 1

```mermaid
flowchart TD
    BB0["Block 0\n0x4941c4\n0x49421b"]
    BB1["Block 1\n0x49421c\n0x49421f"]
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4941c4 | 0x49421b | 22 |
| 1 | 0x49421c | 0x49421f | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x492874, 8) |
| call_arg | callee: (ram, 0x494008, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateForAnimViewer["UpdateForAnimViewer"]
    AddModelsToRequestList_callee["AddModelsToRequestList"]
    UpdateForAnimViewer -->|"call"| AddModelsToRequestList_callee
    LoadRequestedModels_callee["LoadRequestedModels"]
    UpdateForAnimViewer -->|"call"| LoadRequestedModels_callee
    sprintf_callee["sprintf"]
    UpdateForAnimViewer -->|"call"| sprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddModelsToRequestList` | `CStreaming` | `0x492874` | `0x4941e0` | No | No |  |
| `LoadRequestedModels` | `CStreaming` | `0x494008` | `0x4941e4` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x49421c` | No | Yes | sprintf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870a28` | — | — | INDIRECTION | No | Yes |
| `0x8affa8` | — | — | DATA | No | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

