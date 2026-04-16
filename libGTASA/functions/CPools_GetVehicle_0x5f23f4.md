# Function: `GetVehicle`

> **Qualified Name:** `CPools::GetVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f23f4` |
| **Signature** | `CVehicle * GetVehicle(int32 nRef)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x5f23f4` .. `0x5f2437` |

## Function Metadata

**Comment:**

Pools.cpp:361
DWARF DIE: a5d21c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f23f4
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: CVehicle * GetVehicle(int32 nRef)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pools.cpp:361
   DWARF DIE: a5d21c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CVehicle * CPools::GetVehicle(int32 nRef)

{
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
  if (nRef < 0) {
    return (CVehicle *)0x0;
  }
  if ((uint)ms_pVehiclePool->m_aFlags[(uint)nRef >> 8] == (nRef & 0xffU)) {
    return (CVehicle *)(ms_pVehiclePool->m_aStorage + ((uint)nRef >> 8));
  }
  return (CVehicle *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f23f4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1 | `0x5f23f4` | **CBRANCH** | `` | `(ram, 0x5f2428, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5f2400` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000021, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x5f2400` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5f2400` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5f2400` | **CAST** | `(unique, 0x10000021, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 6 | `0x5f2408` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5f2408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f240c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5f240c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x5f2410` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 11 | `0x5f2410` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 12 | `0x5f2410` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5f2414` | **CBRANCH** | `` | `(ram, 0x5f2430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5f2418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 15 | `0x5f2418` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f2420` | **PTRADD** | `(unique, 0x10000025, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5f2420` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 18 | `0x5f2424` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x5f2424` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 20 | `0x5f2428` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x5f242c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x5f242c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 23 | `0x5f2430` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x5f2434` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 25 | `0x5f2434` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nRef | (register, 0x4000, 4) | ? | — | 2 | 69 | 67 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nRef | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f23f4 | — |
| block_1 | BlockNode | B1 | 0x5f2428 | — |
| block_2 | BlockNode | B2 | 0x5f23f8 | — |
| block_3 | BlockNode | B3 | 0x5f2430 | — |
| block_4 | BlockNode | B4 | 0x5f2418 | — |
| stmt_0 | StmtNode | assignment | 0x5f23f4 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5f23f4 | 1 |
| expr_3 | ExprNode | None (ram, 0x5f2428, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f2400 | 2 |
| expr_5 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000021, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f2400 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f2400 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f2400 | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | load | 0x5f2408 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f2408 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f240c | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_18 | StmtNode | load | 0x5f240c | 9 |
| expr_19 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f2410 | 10 |
| expr_21 | ExprNode | (unique, 0x9400, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f2410 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (unique, 0x9400, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f2410 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (unique, 0x4a300, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x5f2414 | 13 |
| expr_27 | ExprNode | None (ram, 0x5f2430, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5f2418 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f2418 | 15 |
| expr_31 | ExprNode | (unique, 0x10000011, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f2420 | 16 |
| expr_33 | ExprNode | (unique, 0x10000025, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_34 | StmtNode | assignment | 0x5f2420 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x10000025, 8) | — | — |
| stmt_36 | StmtNode | return | 0x5f2424 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f2424 | 19 |
| expr_39 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f2428 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x5f242c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f242c | 22 |
| expr_45 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f2430 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | return | 0x5f2434 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f2434 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f23f4 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x5f23f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f2428, 1) |  | (ram, 0x5f2428, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x5f2400 | (unique, 0x50c00, 4) = int_right((unique, 0x10000021, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000021, 4), (const, 0x8, 4) | inferred |
| 3 | 0x5f2400 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 4 | 0x5f2400 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 5 | 0x5f2400 | (unique, 0x10000021, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000021, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x5f2408 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5f2408 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5f240c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 9 | 0x5f240c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x5f2410 | (unique, 0x9400, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 11 | 0x5f2410 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x9400, 4) | inferred |
| 12 | 0x5f2410 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 13 | 0x5f2414 | if ((register, 0x108, 1)) goto (ram, 0x5f2430, 1) |  | (ram, 0x5f2430, 1), (register, 0x108, 1) | inferred |
| 14 | 0x5f2418 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 15 | 0x5f2418 | (unique, 0x10000011, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5f2420 | (unique, 0x10000025, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)) | (unique, 0x10000025, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8) | inferred |
| 17 | 0x5f2420 | (register, 0x4000, 8) = cast((unique, 0x10000025, 8)) | (register, 0x4000, 8) | (unique, 0x10000025, 8) | inferred |
| 18 | 0x5f2424 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x5f2424 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 20 | 0x5f2428 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x5f242c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x5f242c | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 23 | 0x5f2430 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x5f2434 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x5f2434 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5f23f4\n0x5f23f4"]
    BB1["Block 1\n0x5f2428\n0x5f242c"]
    BB2["Block 2\n0x5f23f8\n0x5f2414"]
    BB3["Block 3\n0x5f2430\n0x5f2434"]
    BB4["Block 4\n0x5f2418\n0x5f2424"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f23f4 | 0x5f23f4 | 0 | 2 |
| 1 | 0x5f2428 | 0x5f242c | 1 | 0 |
| 2 | 0x5f23f8 | 0x5f2414 | 1 | 2 |
| 3 | 0x5f2430 | 0x5f2434 | 1 | 0 |
| 4 | 0x5f2418 | 0x5f2424 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5f23f4\n0x5f23f7"]
    BB1["Block 1\n0x5f23f8\n0x5f2417"]
    BB2["Block 2\n0x5f2418\n0x5f2427"]
    BB3["Block 3\n0x5f2428\n0x5f242f"]
    BB4["Block 4\n0x5f2430\n0x5f2437"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f23f4 | 0x5f23f7 | 1 |
| 1 | 0x5f23f8 | 0x5f2417 | 8 |
| 2 | 0x5f2418 | 0x5f2427 | 4 |
| 3 | 0x5f2428 | 0x5f242f | 2 |
| 4 | 0x5f2430 | 0x5f2437 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nRef | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetVehicle["GetVehicle"]
    GetVehicle_caller["GetVehicle"]
    GetVehicle_caller --> GetVehicle
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetVehicle` | `CPools` | `0x31fc40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940ed0` | — | — | DATA | No | Yes |
| `0x31fc4c` | CPools::GetVehicle | CPools | COMPUTED_CALL | Yes | Yes |
| `0x879200` | — | — | INDIRECTION | No | Yes |
| `0x8d2b18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5f2428` | CPools::GetVehicle | CPools::GetVehicle | CPools | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CPools`

```mermaid
classDiagram
    class CPools {
        undefined ?
        GetPedRef()
        MakeSureSlotInObjectPoolIsEmpty()
        ShutDown()
        GetPed()
        GetVehicle()
    }
    note "No inheritance relations found"
```

