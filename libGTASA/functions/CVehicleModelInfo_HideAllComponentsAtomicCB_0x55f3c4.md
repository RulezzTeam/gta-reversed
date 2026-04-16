# Function: `HideAllComponentsAtomicCB`

> **Qualified Name:** `CVehicleModelInfo::HideAllComponentsAtomicCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f3c4` |
| **Signature** | `RpAtomic * HideAllComponentsAtomicCB(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x55f3c4` .. `0x55f3ff` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:986
DWARF DIE: 81a05d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55f3c4
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RpAtomic * HideAllComponentsAtomicCB(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAtomicId @ 0x3252b0 | CVisibilityPlugins
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* VehicleModelInfo.cpp:986
   DWARF DIE: 81a05d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVehicleModelInfo::HideAllComponentsAtomicCB(RpAtomic *pAtomic,void *pData)

{
  int32 iVar1;
  RwUInt8 RVar2;
  
                    /* Unresolved local var: RwFrame * pFrame@[???] */
  iVar1 = CVisibilityPlugins::GetAtomicId(pAtomic);
  RVar2 = '\0';
  if (((long)iVar1 & (ulong)pData) == 0) {
    RVar2 = '\x04';
  }
  (pAtomic->object).object.flags = RVar2;
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55f3d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3252b0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x55f3dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x55f3e0` | **INT_AND** | `(unique, 0x7eb00, 8)` | `(register, 0x4040, 8), (unique, 0x10000032, 8)` | Bitwise AND |
| 3 | `0x55f3e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7eb00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x55f3e0` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x55f3e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55f3e8` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x55f3e8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 8 | `0x55f3e8` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x3b200, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x55f3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 10 | `0x55f3ec` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55f3ec` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55f3ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55f3f4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x55f3fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 96 | 96 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 22 | 91 | 69 |
| RVar2 | (unique, 0x3b200, 1) | ? | — | 40 | 85 | 45 |
| RVar2 | (unique, 0x3b200, 1) | ? | — | 83 | 85 | 2 |
| RVar2 | (register, 0x4040, 1) | ? | — | 84 | 85 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 22 | 23 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar2 | (unique, 0x3b200, 1) | 0x55f3e8 | STORE@0x55f3ec |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55f3c4 | — |
| block_1 | BlockNode | B1 | 0x55f3e8 | — |
| block_2 | BlockNode | B2 | 0x55f3e8 | — |
| stmt_0 | StmtNode | call | 0x55f3d8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3252b0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55f3dc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x55f3e0 | 2 |
| expr_5 | ExprNode | (unique, 0x7eb00, 8) (register, 0x4040, 8), (unique, 0x10000032, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55f3e0 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x7eb00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55f3e0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000032, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x55f3e8 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x55f3e8 | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x55f3e8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 1) (const, 0x4, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x55f3e8 | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 1) (unique, 0x3b200, 1), (register, 0x4040, 1) | — | — |
| stmt_18 | StmtNode | store | 0x55f3ec | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x55f3ec | 10 |
| expr_21 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55f3ec | 11 |
| expr_23 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55f3ec | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001a, 8), (const, 0x2, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55f3f4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x55f3fc | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55f3d8 | (register, 0x4000, 4) = (ram, 0x3252b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3252b0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x55f3dc | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x55f3e0 | (unique, 0x7eb00, 8) = int_and((register, 0x4040, 8), (unique, 0x10000032, 8)) | (unique, 0x7eb00, 8) | (register, 0x4040, 8), (unique, 0x10000032, 8) | inferred |
| 3 | 0x55f3e0 | (register, 0x108, 1) = int_equal((unique, 0x7eb00, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7eb00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55f3e0 | (unique, 0x10000032, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000032, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x55f3e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x55f3e8 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x55f3e8 | (register, 0x4040, 1) = copy((const, 0x4, 1)) | (register, 0x4040, 1) | (const, 0x4, 1) | inferred |
| 8 | 0x55f3e8 | (unique, 0x3b200, 1) = phi((unique, 0x3b200, 1), (register, 0x4040, 1)) | (unique, 0x3b200, 1) | (unique, 0x3b200, 1), (register, 0x4040, 1) | inferred |
| 9 | 0x55f3ec | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 10 | 0x55f3ec | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x55f3ec | (unique, 0x1000001a, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x55f3ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001a, 8), (const, 0x2, 8) | inferred |
| 13 | 0x55f3f4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x55f3fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55f3c4\n0x55f3e8"]
    BB1["Block 1\n0x55f3e8\n0x55f3e8"]
    BB2["Block 2\n0x55f3e8\n0x55f3fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f3c4 | 0x55f3e8 | 0 | 2 |
| 1 | 0x55f3e8 | 0x55f3e8 | 1 | 1 |
| 2 | 0x55f3e8 | 0x55f3fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55f3c4\n0x55f3ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55f3c4 | 0x55f3ff | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3252b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HideAllComponentsAtomicCB["HideAllComponentsAtomicCB"]
    GetAtomicId_callee["GetAtomicId"]
    HideAllComponentsAtomicCB -->|"call"| GetAtomicId_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAtomicId` | `CVisibilityPlugins` | `0x3252b0` | `0x55f3d8` | No | Yes | GetAtomicId |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951ff8` | — | — | DATA | No | Yes |
| `0x8759c8` | — | — | INDIRECTION | No | Yes |
| `0x8c4548` | — | — | DATA | No | Yes |
| `0x79e5f8` | CQuadBike::Fix | CQuadBike | PARAM | No | Yes |
| `0x77df94` | CAutomobile::Fix | CAutomobile | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::HideAllComponentsAtomicCB | CVehicleModelInfo | WRITE | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
