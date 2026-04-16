# Function: `CTaskSimplePutDownEntity`

> **Qualified Name:** `CTaskSimplePutDownEntity::CTaskSimplePutDownEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75fd14` |
| **Signature** | `void CTaskSimplePutDownEntity(CTaskSimplePutDownEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, char * pAnimName, char * pAnimGroupName, int32 nFlags, float fTimeToDrop)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePutDownEntity` |
| **Class** | `CTaskSimplePutDownEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x75fd14` .. `0x75fd53` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1367
DWARF DIE: 1066b4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimplePutDownEntity(CTaskSimplePutDownEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, char * pAnimName, char * pAnimGroupName, int32 nFlags, float fTimeToDrop)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75fd14
 * Qualified namespace: CTaskSimplePutDownEntity
 * Class / struct (namespace): CTaskSimplePutDownEntity
 * Signature: void CTaskSimplePutDownEntity(CTaskSimplePutDownEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, char * pAnimName, char * pAnimGroupName, int32 nFlags, float fTimeToDrop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleHoldEntity @ 0x75e7fc | CTaskSimpleHoldEntity
 * TYPE: CTaskSimplePutDownEntity * | CTaskSimplePutDownEntity
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* TaskSecondary.cpp:1367
   DWARF DIE: 1066b4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimplePutDownEntity(CTaskSimplePutDownEntity * this, CEntity
   * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, char * pAnimName, char *
   pAnimGroupName, int32 nFlags, float fTimeToDrop) */

void __thiscall
CTaskSimplePutDownEntity::CTaskSimplePutDownEntity
          (CTaskSimplePutDownEntity *this,CEntity *pEntity,CVector *pVecOffset,uint8 nBone,
          uint8 nOrientateFlags,char *pAnimName,char *pAnimGroupName,int32 nFlags,float fTimeToDrop)

{
  CTaskSimpleHoldEntity::CTaskSimpleHoldEntity
            (&this->super_CTaskSimpleHoldEntity,pEntity,pVecOffset,nBone,nOrientateFlags,pAnimName,
             pAnimGroupName,nFlags);
  this->m_fTimeToDrop = fTimeToDrop;
  (this->super_CTaskSimpleHoldEntity).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b390;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75fd2c` | **CALL** | `` | `(ram, 0x75e7fc, 8), (unique, 0x10000041, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x75fd2c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x75fd38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3 | `0x75fd38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75fd40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8)` | Store value to memory address |
| 5 | `0x75fd40` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x93b390, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75fd40` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75fd40` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75fd40` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75fd40` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75fd40` | **CAST** | `(unique, 0x10000049, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 11 | `0x75fd50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 96 | 101 | 5 |
| pVecOffset | (register, 0x4010, 8) | ? | — | 22 | 22 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 22 | 22 | 0 |
| nOrientateFlags | (register, 0x4020, 1) | ? | — | 22 | 22 | 0 |
| nBone | (register, 0x4018, 1) | ? | — | 22 | 22 | 0 |
| pAnimGroupName | (register, 0x4030, 8) | ? | — | 22 | 22 | 0 |
| pAnimName | (register, 0x4028, 8) | ? | — | 22 | 22 | 0 |
| fTimeToDrop | (register, 0x5000, 4) | ? | — | 27 | 27 | 0 |
| nFlags | (register, 0x4038, 4) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePutDownEntity * | 1 |
| pVecOffset | CVector * | 1 |
| pEntity | CEntity * | 1 |
| nOrientateFlags | typedef uint8 uchar | 1 |
| nBone | typedef uint8 uchar | 1 |
| pAnimGroupName | char * | 1 |
| pAnimName | char * | 1 |
| fTimeToDrop | float | 1 |
| nFlags | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 11

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75fd14 | — |
| stmt_0 | StmtNode | call | 0x75fd2c | 0 |
| expr_1 | ExprNode | None (ram, 0x75e7fc, 8), (unique, 0x10000041, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x75fd2c | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x75fd38 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x75fd38 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_8 | StmtNode | store | 0x75fd40 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75fd40 | 5 |
| expr_11 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x93b390, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75fd40 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75fd40 | 7 |
| expr_15 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75fd40 | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75fd40 | 9 |
| expr_19 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75fd40 | 10 |
| expr_21 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000011, 8) | — | — |
| stmt_22 | StmtNode | return | 0x75fd50 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75fd2c | (ram, 0x75e7fc, 8)((unique, 0x10000041, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 4)) |  | (ram, 0x75e7fc, 8), (unique, 0x10000041, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x75fd2c | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x75fd38 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 3 | 0x75fd38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 4 | 0x75fd40 | *((unique, 0x10000039, 8)) = (unique, 0x10000049, 8) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8) | exact |
| 5 | 0x75fd40 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x93b390, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x93b390, 8) | inferred |
| 6 | 0x75fd40 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x75fd40 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 8 | 0x75fd40 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 9 | 0x75fd40 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 10 | 0x75fd40 | (unique, 0x10000049, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000011, 8) | inferred |
| 11 | 0x75fd50 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75fd14\n0x75fd50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75fd14 | 0x75fd50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75fd14\n0x75fd53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75fd14 | 0x75fd53 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePutDownEntity * |
| parameter | pVecOffset | CVector * |
| parameter | pEntity | CEntity * |
| parameter | nOrientateFlags | typedef uint8 uchar |
| parameter | nBone | typedef uint8 uchar |
| parameter | pAnimGroupName | char * |
| parameter | pAnimName | char * |
| parameter | fTimeToDrop | float |
| parameter | nFlags | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75e7fc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000039, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimplePutDownEntity["CTaskSimplePutDownEntity"]
    CTaskSimpleHoldEntity_callee["CTaskSimpleHoldEntity"]
    CTaskSimplePutDownEntity -->|"call"| CTaskSimpleHoldEntity_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x75e7fc` | `0x75fd2c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883fd8` | — | — | INDIRECTION | No | Yes |
| `0x9001a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimplePutDownEntity::CTaskSimplePutDownEntity | CTaskSimplePutDownEntity | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePutDownEntity`

```mermaid
classDiagram
    class CTaskSimplePutDownEntity {
        CTaskSimpleHoldEntity super_CTaskSimpleHoldEntity
        float m_fTimeToDrop
        undefined ?
        undefined ?
        undefined ?
        CTaskSimplePutDownEntity()
        CTaskSimplePutDownEntity()
        CTaskSimplePutDownEntity()
        CTaskSimplePutDownEntity()
        virtual ~CTaskSimplePutDownEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b380`
