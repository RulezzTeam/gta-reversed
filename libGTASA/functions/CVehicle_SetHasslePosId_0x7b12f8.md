# Function: `SetHasslePosId`

> **Qualified Name:** `CVehicle::SetHasslePosId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b12f8` |
| **Signature** | `void SetHasslePosId(CVehicle * this, int32 posId, bool used)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7b12f8` .. `0x7b131b` |

## Function Metadata

**Comment:**

Vehicle.cpp:8485
DWARF DIE: 11cd5ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetHasslePosId(CVehicle * this, int32 posId, bool used)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b12f8
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetHasslePosId(CVehicle * this, int32 posId, bool used)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte | byte
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8485
   DWARF DIE: 11cd5ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetHasslePosId(CVehicle * this, int32 posId, bool used) */

void __thiscall CVehicle::SetHasslePosId(CVehicle *this,int32 posId,bool used)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = (byte)(1 << (ulong)(posId & 0x1f));
  bVar1 = bVar2 | this->m_hassleStatus;
  if (!used) {
    bVar1 = bVar2 ^ this->m_hassleStatus;
  }
  this->m_hassleStatus = bVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b12f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7b12f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6ab, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b1300` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3 | `0x7b1300` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x7b1300` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 5 | `0x7b1308` | **INT_XOR** | `(unique, 0x3fe00, 1)` | `(unique, 0x10000009, 1), (unique, 0x4a100, 1)` | Bitwise exclusive OR |
| 6 | `0x7b1308` | **SUBPIECE** | `(unique, 0x10000009, 1)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x7b130c` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x10000009, 1), (unique, 0x4a100, 1)` | Bitwise OR |
| 8 | `0x7b1310` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000000d, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7b1310` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000001e, 1), (unique, 0x1000001f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7b1310` | **BOOL_NEGATE** | `(unique, 0x1000000d, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 11 | `0x7b1310` | **COPY** | `(unique, 0x1000001e, 1)` | `(unique, 0x5a100, 1)` | Direct copy/assignment of a value |
| 12 | `0x7b1310` | **COPY** | `(unique, 0x1000001f, 1)` | `(unique, 0x3fe00, 1)` | Direct copy/assignment of a value |
| 13 | `0x7b1314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 14 | `0x7b1314` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6ab, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b1318` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_XOR | Bitwise exclusive OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 26 | 54 | 28 |
| bVar1 | (unique, 0x1000001e, 1) | ? | — | 54 | 62 | 8 |
| bVar1 | (unique, 0x1000001f, 1) | ? | — | 54 | 63 | 9 |
| this | (register, 0x4000, 8) | ? | — | 60 | 61 | 1 |
| bVar2 | (unique, 0x10000009, 1) | ? | — | 15 | 55 | 40 |
| posId | (register, 0x4008, 4) | ? | — | 4 | 4 | 0 |
| used | (register, 0x4010, 1) | ? | — | 59 | 59 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| posId | typedef int32 sdword | 1 |
| used | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x3b200, 1) | 0x7b1310 | STORE@0x7b1314 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b12f8 | — |
| block_1 | BlockNode | B1 | 0x7b1310 | — |
| block_2 | BlockNode | B2 | 0x7b1310 | — |
| stmt_0 | StmtNode | load | 0x7b12f8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b12f8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6ab, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b1300 | 2 |
| expr_5 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b1300 | 3 |
| expr_7 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b1300 | 4 |
| expr_9 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b1308 | 5 |
| expr_11 | ExprNode | (unique, 0x3fe00, 1) (unique, 0x10000009, 1), (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b1308 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 1) (unique, 0x4f200, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b130c | 7 |
| expr_15 | ExprNode | (unique, 0x5a100, 1) (unique, 0x10000009, 1), (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x7b1310 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (unique, 0x1000000d, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b1310 | 9 |
| expr_19 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000001e, 1), (unique, 0x1000001f, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b1310 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000d, 1) (register, 0x4010, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b1310 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x5a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b1310 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x3fe00, 1) | — | — |
| stmt_26 | StmtNode | store | 0x7b1314 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b1314 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6ab, 8) | — | — |
| stmt_30 | StmtNode | return | 0x7b1318 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b12f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7b12f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ab, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6ab, 8) | inferred |
| 2 | 0x7b1300 | (unique, 0x4ee00, 4) = int_and((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 3 | 0x7b1300 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 4 | 0x7b1300 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 5 | 0x7b1308 | (unique, 0x3fe00, 1) = int_xor((unique, 0x10000009, 1), (unique, 0x4a100, 1)) | (unique, 0x3fe00, 1) | (unique, 0x10000009, 1), (unique, 0x4a100, 1) | inferred |
| 6 | 0x7b1308 | (unique, 0x10000009, 1) = subpiece((unique, 0x4f200, 4), (const, 0x0, 4)) | (unique, 0x10000009, 1) | (unique, 0x4f200, 4), (const, 0x0, 4) | inferred |
| 7 | 0x7b130c | (unique, 0x5a100, 1) = int_or((unique, 0x10000009, 1), (unique, 0x4a100, 1)) | (unique, 0x5a100, 1) | (unique, 0x10000009, 1), (unique, 0x4a100, 1) | inferred |
| 8 | 0x7b1310 | if ((unique, 0x1000000d, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000000d, 1) | inferred |
| 9 | 0x7b1310 | (unique, 0x3b200, 1) = phi((unique, 0x1000001e, 1), (unique, 0x1000001f, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000001e, 1), (unique, 0x1000001f, 1) | inferred |
| 10 | 0x7b1310 | (unique, 0x1000000d, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x1000000d, 1) | (register, 0x4010, 1) | inferred |
| 11 | 0x7b1310 | (unique, 0x1000001e, 1) = copy((unique, 0x5a100, 1)) | (unique, 0x1000001e, 1) | (unique, 0x5a100, 1) | inferred |
| 12 | 0x7b1310 | (unique, 0x1000001f, 1) = copy((unique, 0x3fe00, 1)) | (unique, 0x1000001f, 1) | (unique, 0x3fe00, 1) | inferred |
| 13 | 0x7b1314 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 14 | 0x7b1314 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ab, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6ab, 8) | inferred |
| 15 | 0x7b1318 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7b12f8\n0x7b1310"]
    BB1["Block 1\n0x7b1310\n0x7b1310"]
    BB2["Block 2\n0x7b1310\n0x7b1318"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b12f8 | 0x7b1310 | 0 | 2 |
| 1 | 0x7b1310 | 0x7b1310 | 1 | 1 |
| 2 | 0x7b1310 | 0x7b1318 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b12f8\n0x7b131b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b12f8 | 0x7b131b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | posId | typedef int32 sdword |
| parameter | used | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetHasslePosId["SetHasslePosId"]
    SetHasslePosId_caller["SetHasslePosId"]
    SetHasslePosId_caller --> SetHasslePosId
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetHasslePosId` | `CVehicle` | `0x323eb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943008` | — | — | DATA | No | Yes |
| `0x323ebc` | CVehicle::SetHasslePosId | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885b40` | — | — | INDIRECTION | No | Yes |
| `0x9076c0` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
