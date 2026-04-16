# Function: `FillFrameArrayCB`

> **Qualified Name:** `CClumpModelInfo::FillFrameArrayCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55bdf4` |
| **Signature** | `RwFrame * FillFrameArrayCB(RwFrame * pFrame, void * pData)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x55bdf4` .. `0x55be3f` |

## Function Metadata

**Comment:**

ClumpModelInfo.cpp:457
DWARF DIE: 800161
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55bdf4
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: RwFrame * FillFrameArrayCB(RwFrame * pFrame, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameHierarchyId @ 0x326b80 | CVisibilityPlugins
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: RwFrame * | RwFrame
 * TYPE: void * | void
 */

/* ClumpModelInfo.cpp:457
   DWARF DIE: 800161
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * CClumpModelInfo::FillFrameArrayCB(RwFrame *pFrame,void *pData)

{
  u_native uVar1;
  
                    /* Unresolved local var: int32 id@[???] */
  uVar1 = CVisibilityPlugins::GetFrameHierarchyId(pFrame);
  if (0 < (int)uVar1) {
    *(RwFrame **)
     ((long)pData + (-(uVar1 >> 0x1f & 1) & 0xfffffff800000000 | (uVar1 & 0xffffffff) << 3)) =
         pFrame;
  }
  RwFrameForAllChildren(pFrame,FillFrameArrayCB,pData);
  return pFrame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55be08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326b80, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x55be0c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x55be10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 3 | `0x55be10` | **CBRANCH** | `` | `(ram, 0x55be1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x55be14` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000026, 8), (const, 0x3, 8)` | Left bit shift |
| 5 | `0x55be14` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 6 | `0x55be14` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 7 | `0x55be14` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 8 | `0x55be14` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 9 | `0x55be14` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 10 | `0x55be14` | **INT_AND** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 11 | `0x55be18` | **INT_ADD** | `(unique, 0x1000003f, 8)` | `(unique, 0x10000037, 8), (register, 0x4040, 8)` | Integer addition |
| 12 | `0x55be18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 13 | `0x55be18` | **CAST** | `(unique, 0x10000037, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x55be18` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 15 | `0x55be2c` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000002f, 8), (...` | Direct function call |
| 16 | `0x55be2c` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x55bdf4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x55be34` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x55be3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 8) | ? | — | 22 | 132 | 110 |
| pFrame | (register, 0x4000, 8) | ? | — | 22 | 69 | 47 |
| pData | (register, 0x4008, 8) | ? | — | 62 | 143 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrame | RwFrame * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef u_native ulong | (register, 0x4000, 8) |
| pFrame | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55bdf4 | — |
| block_1 | BlockNode | B1 | 0x55be14 | — |
| block_2 | BlockNode | B2 | 0x55be1c | — |
| stmt_0 | StmtNode | call | 0x55be08 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x326b80, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55be0c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x55be10 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x55be10 | 3 |
| expr_7 | ExprNode | None (ram, 0x55be1c, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x55be14 | 4 |
| expr_9 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000026, 8), (const, 0x3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55be14 | 5 |
| expr_11 | ExprNode | (unique, 0x67600, 8) (register, 0x4000, 8), (const, 0x1f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55be14 | 6 |
| expr_13 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55be14 | 7 |
| expr_15 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55be14 | 8 |
| expr_17 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55be14 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55be14 | 10 |
| expr_21 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55be18 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x10000037, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | store | 0x55be18 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55be18 | 13 |
| expr_27 | ExprNode | (unique, 0x10000037, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55be18 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_30 | StmtNode | call | 0x55be2c | 15 |
| expr_31 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000002f, 8), (reg... | — | — |
| stmt_32 | StmtNode | assignment | 0x55be2c | 16 |
| expr_33 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x55bdf4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55be34 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x55be3c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55be08 | (register, 0x4000, 8) = (ram, 0x326b80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326b80, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x55be0c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x55be10 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 3 | 0x55be10 | if ((unique, 0x2400, 1)) goto (ram, 0x55be1c, 1) |  | (ram, 0x55be1c, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x55be14 | (unique, 0x67500, 8) = int_left((unique, 0x10000026, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (unique, 0x10000026, 8), (const, 0x3, 8) | inferred |
| 5 | 0x55be14 | (unique, 0x67600, 8) = int_right((register, 0x4000, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4000, 8), (const, 0x1f, 8) | inferred |
| 6 | 0x55be14 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 7 | 0x55be14 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 8 | 0x55be14 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 9 | 0x55be14 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 10 | 0x55be14 | (unique, 0x10000026, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 11 | 0x55be18 | (unique, 0x1000003f, 8) = (unique, 0x10000037, 8) + (register, 0x4040, 8) | (unique, 0x1000003f, 8) | (unique, 0x10000037, 8), (register, 0x4040, 8) | exact |
| 12 | 0x55be18 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 13 | 0x55be18 | (unique, 0x10000037, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000037, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x55be18 | (unique, 0xe300, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003f, 8) | inferred |
| 15 | 0x55be2c | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x1000002f, 8), (register, 0x4008, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000002f, 8),... | inferred |
| 16 | 0x55be2c | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x55bdf4, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x55bdf4, 8) | inferred |
| 17 | 0x55be34 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x55be3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55bdf4\n0x55be10"]
    BB1["Block 1\n0x55be14\n0x55be18"]
    BB2["Block 2\n0x55be1c\n0x55be3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55bdf4 | 0x55be10 | 0 | 2 |
| 1 | 0x55be14 | 0x55be18 | 1 | 1 |
| 2 | 0x55be1c | 0x55be3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55bdf4\n0x55be13"]
    BB1["Block 1\n0x55be14\n0x55be1b"]
    BB2["Block 2\n0x55be1c\n0x55be3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55bdf4 | 0x55be13 | 8 |
| 1 | 0x55be14 | 0x55be1b | 2 |
| 2 | 0x55be1c | 0x55be3f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrame | RwFrame * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326b80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FillFrameArrayCB["FillFrameArrayCB"]
    GetFrameHierarchyId_callee["GetFrameHierarchyId"]
    FillFrameArrayCB -->|"call"| GetFrameHierarchyId_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    FillFrameArrayCB -->|"call"| RwFrameForAllChildren_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameHierarchyId` | `CVisibilityPlugins` | `0x326b80` | `0x55be08` | No | Yes | GetFrameHierarchyId |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x55be2c` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d310` | — | — | DATA | No | Yes |
| `0x875620` | — | — | INDIRECTION | No | Yes |
| `0x8c3718` | — | — | DATA | No | Yes |
| `0x55be20` | CClumpModelInfo::FillFrameArrayCB | CClumpModelInfo | PARAM | No | Yes |
| `0x55bec0` | CClumpModelInfo::FillFrameArray | CClumpModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CClumpModelInfo::FillFrameArrayCB | CClumpModelInfo | WRITE | Yes | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`
