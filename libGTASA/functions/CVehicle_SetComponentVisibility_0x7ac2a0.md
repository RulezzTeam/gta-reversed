# Function: `SetComponentVisibility`

> **Qualified Name:** `CVehicle::SetComponentVisibility`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ac2a0` |
| **Signature** | `void SetComponentVisibility(CVehicle * this, RwFrame * pFrame, uint32 flag)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x7ac2a0` .. `0x7ac307` |

## Function Metadata

**Comment:**

Vehicle.cpp:4545
DWARF DIE: 11c7d8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetComponentVisibility(CVehicle * this, RwFrame * pFrame, uint32 flag)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ac2a0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetComponentVisibility(CVehicle * this, RwFrame * pFrame, uint32 flag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RwFrame * | RwFrame
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:4545
   DWARF DIE: 11c7d8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetComponentVisibility(CVehicle * this, RwFrame * pFrame, uint32
   flag) */

void __thiscall CVehicle::SetComponentVisibility(CVehicle *this,RwFrame *pFrame,uint32 flag)

{
  if (pFrame != (RwFrame *)0x0) {
    if (flag == 2) {
      this->m_nVehicleFlags = (CVehicleFlags)((ulong)this->m_nVehicleFlags | 0x10000);
    }
    RwFrameForAllObjects(pFrame,SetVehicleAtomicVisibilityCB,(void *)(ulong)flag);
    RwFrameForAllChildren(pFrame,SetVehicleAtomicVisibilityCB,(void *)(ulong)flag);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ac2b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7ac2b0` | **CBRANCH** | `` | `(ram, 0x7ac2fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7ac2b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3 | `0x7ac2b8` | **CBRANCH** | `` | `(ram, 0x7ac2c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7ac2bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7ac2bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7ac2c0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000038, 8), (const, 0x10000, 8)` | Bitwise OR |
| 7 | `0x7ac2c0` | **CAST** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 8 | `0x7ac2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000040, 8)` | Store value to memory address |
| 9 | `0x7ac2c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7ac2c4` | **CAST** | `(unique, 0x10000040, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 11 | `0x7ac2d0` | **INT_ZEXT** | `(unique, 0x10000048, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x7ac2d0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 13 | `0x7ac2dc` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000018, 8), (...` | Direct function call |
| 14 | `0x7ac2dc` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0x7ac20c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ac2f8` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4008, 8), (unique, 0x10000020, 8), (...` | Direct function call |
| 16 | `0x7ac2f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x7ac2f8` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x7ac258, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7ac304` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flag | (register, 0x4010, 4) | ? | — | 27 | 42 | 15 |
| pFrame | (register, 0x4008, 8) | ? | — | 20 | 65 | 45 |
| this | (register, 0x4000, 8) | ? | — | 132 | 133 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flag | typedef uint32 dword | 1 |
| pFrame | RwFrame * | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ac2a0 | — |
| block_1 | BlockNode | B1 | 0x7ac2fc | — |
| block_2 | BlockNode | B2 | 0x7ac2b4 | — |
| block_3 | BlockNode | B3 | 0x7ac2bc | — |
| block_4 | BlockNode | B4 | 0x7ac2c8 | — |
| stmt_0 | StmtNode | assignment | 0x7ac2b0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7ac2b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x7ac2fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ac2b4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7ac2b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x7ac2c8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7ac2bc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ac2bc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ac2c0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x10000038, 8), (const, 0x10000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ac2c0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7ac2c4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ac2c4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ac2c4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ac2d0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000048, 8) (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ac2d0 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000048, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7ac2dc | 13 |
| expr_27 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000018, 8), (reg... | — | — |
| stmt_28 | StmtNode | assignment | 0x7ac2dc | 14 |
| expr_29 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0x7ac20c, 8) | — | — |
| stmt_30 | StmtNode | call | 0x7ac2f8 | 15 |
| expr_31 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4008, 8), (unique, 0x10000020, 8), (reg... | — | — |
| stmt_32 | StmtNode | return | 0x7ac2f8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ac2f8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x7ac258, 8) | — | — |
| stmt_36 | StmtNode | return | 0x7ac304 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ac2b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7ac2b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7ac2fc, 1) |  | (ram, 0x7ac2fc, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7ac2b4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 3 | 0x7ac2b8 | if ((register, 0x108, 1)) goto (ram, 0x7ac2c8, 1) |  | (ram, 0x7ac2c8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7ac2bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7ac2bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 6 | 0x7ac2c0 | (register, 0x4040, 8) = int_or((unique, 0x10000038, 8), (const, 0x10000, 8)) | (register, 0x4040, 8) | (unique, 0x10000038, 8), (const, 0x10000, 8) | inferred |
| 7 | 0x7ac2c0 | (unique, 0x10000038, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000038, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x7ac2c4 | *((unique, 0xc200, 8)) = (unique, 0x10000040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000040, 8) | exact |
| 9 | 0x7ac2c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 10 | 0x7ac2c4 | (unique, 0x10000040, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000040, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x7ac2d0 | (unique, 0x10000048, 8) = int_zext((register, 0x4010, 4)) | (unique, 0x10000048, 8) | (register, 0x4010, 4) | inferred |
| 12 | 0x7ac2d0 | (register, 0x40a0, 8) = cast((unique, 0x10000048, 8)) | (register, 0x40a0, 8) | (unique, 0x10000048, 8) | inferred |
| 13 | 0x7ac2dc | (ram, 0x327a40, 8)((register, 0x4008, 8), (unique, 0x10000018, 8), (register, 0x40a0, 8)) |  | (ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000018, 8),... | inferred |
| 14 | 0x7ac2dc | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0x7ac20c, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0x7ac20c, 8) | inferred |
| 15 | 0x7ac2f8 | (ram, 0x326b70, 8)((register, 0x4008, 8), (unique, 0x10000020, 8), (register, 0x40a0, 8)) |  | (ram, 0x326b70, 8), (register, 0x4008, 8), (unique, 0x10000020, 8),... | inferred |
| 16 | 0x7ac2f8 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x7ac2f8 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x7ac258, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x7ac258, 8) | inferred |
| 18 | 0x7ac304 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7ac2a0\n0x7ac2b0"]
    BB1["Block 1\n0x7ac2fc\n0x7ac304"]
    BB2["Block 2\n0x7ac2b4\n0x7ac2b8"]
    BB3["Block 3\n0x7ac2bc\n0x7ac2c4"]
    BB4["Block 4\n0x7ac2c8\n0x7ac2f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ac2a0 | 0x7ac2b0 | 0 | 2 |
| 1 | 0x7ac2fc | 0x7ac304 | 1 | 0 |
| 2 | 0x7ac2b4 | 0x7ac2b8 | 1 | 2 |
| 3 | 0x7ac2bc | 0x7ac2c4 | 1 | 1 |
| 4 | 0x7ac2c8 | 0x7ac2f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7ac2a0\n0x7ac2b3"]
    BB1["Block 1\n0x7ac2b4\n0x7ac2bb"]
    BB2["Block 2\n0x7ac2bc\n0x7ac2c7"]
    BB3["Block 3\n0x7ac2c8\n0x7ac2fb"]
    BB4["Block 4\n0x7ac2fc\n0x7ac307"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ac2a0 | 0x7ac2b3 | 5 |
| 1 | 0x7ac2b4 | 0x7ac2bb | 2 |
| 2 | 0x7ac2bc | 0x7ac2c7 | 3 |
| 3 | 0x7ac2c8 | 0x7ac2fb | 13 |
| 4 | 0x7ac2fc | 0x7ac307 | 3 |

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
| parameter | flag | typedef uint32 dword |
| parameter | pFrame | RwFrame * |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetComponentVisibility["SetComponentVisibility"]
    SetComponentVisibility_caller["SetComponentVisibility"]
    SetComponentVisibility_caller --> SetComponentVisibility
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    SetComponentVisibility -->|"call"| RwFrameForAllObjects_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    SetComponentVisibility -->|"call"| RwFrameForAllChildren_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetComponentVisibility` | `CVehicle` | `0x31aae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7ac2dc` | No | Yes | RwFrameForAllObjects |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x7ac2f8` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e620` | — | — | DATA | No | Yes |
| `0x31aaec` | CVehicle::SetComponentVisibility | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8859c0` | — | — | INDIRECTION | No | Yes |
| `0x906fa8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::SetComponentVisibility | CVehicle | WRITE | Yes | Yes |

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
