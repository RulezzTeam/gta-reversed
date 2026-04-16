# Function: `GetPedRef`

> **Qualified Name:** `CPools::GetPedRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f2340` |
| **Signature** | `int32 GetPedRef(CPed * pPed)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x5f2340` .. `0x5f2377` |

## Function Metadata

**Comment:**

Pools.cpp:346
DWARF DIE: a5d0c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f2340
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: int32 GetPedRef(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pools.cpp:346
   DWARF DIE: a5d0c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CPools::GetPedRef(CPed *pPed)

{
  int iVar1;
  
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
  iVar1 = (int)((long)pPed - (long)ms_pPedPool->m_aStorage >> 3);
  return (uint)ms_pPedPool->m_aFlags[iVar1 * 0x39409d09] | iVar1 * 0x409d0900;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f235c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 1 | `0x5f235c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x5f235c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f235c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f2360` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000034, 8), (unique, 0x1000003c, 8)` | Integer subtraction |
| 5 | `0x5f2360` | **CAST** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x5f2360` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 7 | `0x5f2364` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 8 | `0x5f2368` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000008, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 9 | `0x5f236c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x5f236c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5f236c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x5f236c` | **SUBPIECE** | `(unique, 0x10000008, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x5f2370` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4000, 4), (unique, 0x10000018, 4)` | Bitwise OR |
| 14 | `0x5f2370` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x5f2370` | **INT_MULT** | `(unique, 0x10000018, 4)` | `(unique, 0x10000008, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 16 | `0x5f2374` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x5f2374` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 18 | `0x5f2374` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x10000008, 4) | ? | — | 20 | 60 | 40 |
| pPed | (register, 0x4000, 8) | ? | — | 67 | 67 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f2340 | — |
| stmt_0 | StmtNode | load | 0x5f235c | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5f235c | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f235c | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f235c | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f2360 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x10000034, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f2360 | 5 |
| expr_11 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f2360 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x48400, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f2364 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f2368 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (unique, 0x10000008, 4), (const, 0x39409d09, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f236c | 9 |
| expr_19 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f236c | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5f236c | 11 |
| expr_23 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f236c | 12 |
| expr_25 | ExprNode | (unique, 0x10000008, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f2370 | 13 |
| expr_27 | ExprNode | (unique, 0x28400, 4) (register, 0x4000, 4), (unique, 0x10000018, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f2370 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (unique, 0x4a300, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f2370 | 15 |
| expr_31 | ExprNode | (unique, 0x10000018, 4) (unique, 0x10000008, 4), (const, 0x409d0900, 4) | — | — |
| stmt_32 | StmtNode | return | 0x5f2374 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f2374 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (unique, 0x28400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f2374 | 18 |
| expr_37 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f235c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 1 | 0x5f235c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x5f235c | (unique, 0x10000024, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f235c | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 4 | 0x5f2360 | (register, 0x4048, 8) = (unique, 0x10000034, 8) - (unique, 0x1000003c, 8) | (register, 0x4048, 8) | (unique, 0x10000034, 8), (unique, 0x1000003c, 8) | exact |
| 5 | 0x5f2360 | (unique, 0x10000034, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x5f2360 | (unique, 0x1000003c, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000003c, 8) | (unique, 0x48400, 8) | inferred |
| 7 | 0x5f2364 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 8 | 0x5f2368 | (register, 0x4048, 4) = int_mult((unique, 0x10000008, 4), (const, 0x39409d09, 4)) | (register, 0x4048, 4) | (unique, 0x10000008, 4), (const, 0x39409d09, 4) | inferred |
| 9 | 0x5f236c | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 10 | 0x5f236c | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 11 | 0x5f236c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x5f236c | (unique, 0x10000008, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000008, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 13 | 0x5f2370 | (unique, 0x28400, 4) = int_or((register, 0x4000, 4), (unique, 0x10000018, 4)) | (unique, 0x28400, 4) | (register, 0x4000, 4), (unique, 0x10000018, 4) | inferred |
| 14 | 0x5f2370 | (register, 0x4000, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4000, 4) | (unique, 0x4a300, 1) | inferred |
| 15 | 0x5f2370 | (unique, 0x10000018, 4) = int_mult((unique, 0x10000008, 4), (const, 0x409d0900, 4)) | (unique, 0x10000018, 4) | (unique, 0x10000008, 4), (const, 0x409d0900, 4) | inferred |
| 16 | 0x5f2374 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x5f2374 | (register, 0x4000, 4) = copy((unique, 0x28400, 4)) | (register, 0x4000, 4) | (unique, 0x28400, 4) | inferred |
| 18 | 0x5f2374 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2340\n0x5f2374"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f2340 | 0x5f2374 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2340\n0x5f2377"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f2340 | 0x5f2377 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedRef["GetPedRef"]
    GetPedRef_caller["GetPedRef"]
    GetPedRef_caller --> GetPedRef
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPedRef` | `CPools` | `0x319db0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93df88` | — | — | DATA | No | Yes |
| `0x319dbc` | CPools::GetPedRef | CPools | COMPUTED_CALL | Yes | Yes |
| `0x8791e8` | — | — | INDIRECTION | No | Yes |
| `0x8d2ad0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CPools::GetPedRef | CPools | DATA | Yes | Yes |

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

