# Function: `GetObjectRef`

> **Qualified Name:** `CPools::GetObjectRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f2438` |
| **Signature** | `int32 GetObjectRef(CObject * pObject)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x5f2438` .. `0x5f2467` |

## Function Metadata

**Comment:**

Pools.cpp:366
DWARF DIE: a5d28f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f2438
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: int32 GetObjectRef(CObject * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CObject * | CObject
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Pools.cpp:366
   DWARF DIE: a5d28f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CPools::GetObjectRef(CObject *pObject)

{
  int iVar1;
  
                    /* Begin: inline int32 GetIndex(CPool<CObject,_CCutsceneObject> * this, CObject
                       * pT)
                       Unresolved local var: int32 index@[???] */
  iVar1 = (int)((long)pObject - (long)ms_pObjectPool->m_aStorage >> 5);
  return (uint)ms_pObjectPool->m_aFlags[iVar1 * -0xf0f0f0f] | iVar1 * -0xf0f0f00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f244c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 1 | `0x5f244c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x5f244c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f244c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f2450` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000044, 8), (unique, 0x1000004c, 8)` | Integer subtraction |
| 5 | `0x5f2450` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x5f2450` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 7 | `0x5f2454` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 8 | `0x5f2458` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000008, 4), (const, 0xf0f0f0f1, 4)` | Integer multiplication |
| 9 | `0x5f245c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x5f245c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5f245c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x5f245c` | **SUBPIECE** | `(unique, 0x10000008, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x5f2460` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4000, 4), (unique, 0x10000028, 4)` | Bitwise OR |
| 14 | `0x5f2460` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x5f2460` | **INT_MULT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000008, 4), (const, 0xf0f0f100, 4)` | Integer multiplication |
| 16 | `0x5f2464` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x5f2464` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 18 | `0x5f2464` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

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
| pObject | (register, 0x4000, 8) | ? | — | 63 | 63 | 0 |
| iVar1 | (unique, 0x10000008, 4) | ? | — | 17 | 56 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f2438 | — |
| stmt_0 | StmtNode | load | 0x5f244c | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5f244c | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f244c | 2 |
| expr_5 | ExprNode | (unique, 0x10000034, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f244c | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f2450 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f2450 | 5 |
| expr_11 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f2450 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x48400, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f2454 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f2458 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (unique, 0x10000008, 4), (const, 0xf0f0f0f1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f245c | 9 |
| expr_19 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f245c | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5f245c | 11 |
| expr_23 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f245c | 12 |
| expr_25 | ExprNode | (unique, 0x10000008, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f2460 | 13 |
| expr_27 | ExprNode | (unique, 0x28400, 4) (register, 0x4000, 4), (unique, 0x10000028, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f2460 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (unique, 0x4a300, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f2460 | 15 |
| expr_31 | ExprNode | (unique, 0x10000028, 4) (unique, 0x10000008, 4), (const, 0xf0f0f100, 4) | — | — |
| stmt_32 | StmtNode | return | 0x5f2464 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f2464 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (unique, 0x28400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f2464 | 18 |
| expr_37 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f244c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 1 | 0x5f244c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x5f244c | (unique, 0x10000034, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f244c | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 4 | 0x5f2450 | (register, 0x4048, 8) = (unique, 0x10000044, 8) - (unique, 0x1000004c, 8) | (register, 0x4048, 8) | (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | exact |
| 5 | 0x5f2450 | (unique, 0x10000044, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x5f2450 | (unique, 0x1000004c, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000004c, 8) | (unique, 0x48400, 8) | inferred |
| 7 | 0x5f2454 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 8 | 0x5f2458 | (register, 0x4048, 4) = int_mult((unique, 0x10000008, 4), (const, 0xf0f0f0f1, 4)) | (register, 0x4048, 4) | (unique, 0x10000008, 4), (const, 0xf0f0f0f1, 4) | inferred |
| 9 | 0x5f245c | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 10 | 0x5f245c | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 11 | 0x5f245c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x5f245c | (unique, 0x10000008, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000008, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 13 | 0x5f2460 | (unique, 0x28400, 4) = int_or((register, 0x4000, 4), (unique, 0x10000028, 4)) | (unique, 0x28400, 4) | (register, 0x4000, 4), (unique, 0x10000028, 4) | inferred |
| 14 | 0x5f2460 | (register, 0x4000, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4000, 4) | (unique, 0x4a300, 1) | inferred |
| 15 | 0x5f2460 | (unique, 0x10000028, 4) = int_mult((unique, 0x10000008, 4), (const, 0xf0f0f100, 4)) | (unique, 0x10000028, 4) | (unique, 0x10000008, 4), (const, 0xf0f0f100, 4) | inferred |
| 16 | 0x5f2464 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x5f2464 | (register, 0x4000, 4) = copy((unique, 0x28400, 4)) | (register, 0x4000, 4) | (unique, 0x28400, 4) | inferred |
| 18 | 0x5f2464 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2438\n0x5f2464"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f2438 | 0x5f2464 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2438\n0x5f2467"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f2438 | 0x5f2467 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetObjectRef["GetObjectRef"]
    GetObjectRef_caller["GetObjectRef"]
    GetObjectRef_caller --> GetObjectRef
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetObjectRef` | `CPools` | `0x3298f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945d28` | — | — | DATA | No | Yes |
| `0x3298fc` | CPools::GetObjectRef | CPools | COMPUTED_CALL | Yes | Yes |
| `0x879208` | — | — | INDIRECTION | No | Yes |
| `0x8d2b30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CPools::GetObjectRef | CPools | DATA | Yes | Yes |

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

