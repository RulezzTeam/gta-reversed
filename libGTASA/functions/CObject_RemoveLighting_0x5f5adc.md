# Function: `RemoveLighting`

> **Qualified Name:** `CObject::RemoveLighting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f5adc` |
| **Signature** | `void RemoveLighting(CObject * this, bool reset)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x5f5adc` .. `0x5f5b03` |

## Function Metadata

**Comment:**

Renderer.cpp:1080
DWARF DIE: a82887
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveLighting(CObject * this, bool reset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f5adc
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void RemoveLighting(CObject * this, bool reset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveLightsAffectingObject @ 0x321060 | CPointLights
 * CALLEE: SetAmbientColours @ 0x322f70 | (global)
 * CALLEE: DeActivateDirectional @ 0x31f3e0 | (global)
 * TYPE: bool | bool
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Renderer.cpp:1080
   DWARF DIE: a82887
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveLighting(CObject * this, bool reset) */

void __thiscall CObject::RemoveLighting(CObject *this,bool reset)

{
  if (reset) {
                    /* Begin: inline void RemoveVehiclePedLights(CPhysical * pEntity, bool
                       ResetColours) */
    if (((byte)(this->super_CPhysical).m_nPhysicalFlags.field_0x3 >> 5 & 1) == 0) {
      CPointLights::RemoveLightsAffectingObject();
    }
    SetAmbientColours();
    DeActivateDirectional();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f5adc` | **CBRANCH** | `` | `(ram, 0x5f5b00, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 1 | `0x5f5ae8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x5f5ae8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f5ae8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000028, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f5ae8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000038, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f5aec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000025, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x5f5aec` | **CBRANCH** | `` | `(ram, 0x5f5af4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5f5aec` | **INT_RIGHT** | `(unique, 0x10000024, 1)` | `(unique, 0x10000050, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x5f5aec` | **INT_AND** | `(unique, 0x10000025, 1)` | `(unique, 0x10000024, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x5f5aec` | **CAST** | `(unique, 0x10000050, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x5f5af0` | **CALL** | `` | `(ram, 0x321060, 8)` | Direct function call |
| 11 | `0x5f5af4` | **CALL** | `` | `(ram, 0x322f70, 8)` | Direct function call |
| 12 | `0x5f5afc` | **CALL** | `` | `(ram, 0x31f3e0, 8)` | Direct function call |
| 13 | `0x5f5afc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x5f5b00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| reset | (register, 0x4008, 1) | ? | — | 4 | 4 | 0 |
| this | (register, 0x4000, 8) | ? | — | 76 | 76 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reset | bool | 1 |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f5adc | — |
| block_1 | BlockNode | B1 | 0x5f5b00 | — |
| block_2 | BlockNode | B2 | 0x5f5ae0 | — |
| block_3 | BlockNode | B3 | 0x5f5af0 | — |
| block_4 | BlockNode | B4 | 0x5f5af4 | — |
| stmt_0 | StmtNode | branch | 0x5f5adc | 0 |
| expr_1 | ExprNode | None (ram, 0x5f5b00, 1), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | load | 0x5f5ae8 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f5ae8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f5ae8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000028, 8), (const, 0x64, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f5ae8 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000038, 8), (const, 0x3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f5aec | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000025, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x5f5aec | 6 |
| expr_13 | ExprNode | None (ram, 0x5f5af4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f5aec | 7 |
| expr_15 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000050, 1), (const, 0x5, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f5aec | 8 |
| expr_17 | ExprNode | (unique, 0x10000025, 1) (unique, 0x10000024, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f5aec | 9 |
| expr_19 | ExprNode | (unique, 0x10000050, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | call | 0x5f5af0 | 10 |
| expr_21 | ExprNode | None (ram, 0x321060, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5f5af4 | 11 |
| expr_23 | ExprNode | None (ram, 0x322f70, 8) | — | — |
| stmt_24 | StmtNode | call | 0x5f5afc | 12 |
| expr_25 | ExprNode | None (ram, 0x31f3e0, 8) | — | — |
| stmt_26 | StmtNode | return | 0x5f5afc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x5f5b00 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f5adc | if ((register, 0x4008, 1)) goto (ram, 0x5f5b00, 1) |  | (ram, 0x5f5b00, 1), (register, 0x4008, 1) | inferred |
| 1 | 0x5f5ae8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x5f5ae8 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f5ae8 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x64, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000028, 8), (const, 0x64, 8) | inferred |
| 4 | 0x5f5ae8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000038, 8), (const, 0x3, 8) | inferred |
| 5 | 0x5f5aec | (unique, 0x30c00, 1) = int_equal((unique, 0x10000025, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000025, 1), (const, 0x0, 1) | inferred |
| 6 | 0x5f5aec | if ((unique, 0x30c00, 1)) goto (ram, 0x5f5af4, 1) |  | (ram, 0x5f5af4, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x5f5aec | (unique, 0x10000024, 1) = int_right((unique, 0x10000050, 1), (const, 0x5, 4)) | (unique, 0x10000024, 1) | (unique, 0x10000050, 1), (const, 0x5, 4) | inferred |
| 8 | 0x5f5aec | (unique, 0x10000025, 1) = int_and((unique, 0x10000024, 1), (const, 0x1, 1)) | (unique, 0x10000025, 1) | (unique, 0x10000024, 1), (const, 0x1, 1) | inferred |
| 9 | 0x5f5aec | (unique, 0x10000050, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000050, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x5f5af0 | (ram, 0x321060, 8)() |  | (ram, 0x321060, 8) | inferred |
| 11 | 0x5f5af4 | (ram, 0x322f70, 8)() |  | (ram, 0x322f70, 8) | inferred |
| 12 | 0x5f5afc | (ram, 0x31f3e0, 8)() |  | (ram, 0x31f3e0, 8) | inferred |
| 13 | 0x5f5afc | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x5f5b00 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5adc\n0x5f5adc"]
    BB1["Block 1\n0x5f5b00\n0x5f5b00"]
    BB2["Block 2\n0x5f5ae0\n0x5f5aec"]
    BB3["Block 3\n0x5f5af0\n0x5f5af0"]
    BB4["Block 4\n0x5f5af4\n0x5f5afc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f5adc | 0x5f5adc | 0 | 2 |
| 1 | 0x5f5b00 | 0x5f5b00 | 1 | 0 |
| 2 | 0x5f5ae0 | 0x5f5aec | 1 | 2 |
| 3 | 0x5f5af0 | 0x5f5af0 | 1 | 1 |
| 4 | 0x5f5af4 | 0x5f5afc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5adc\n0x5f5adf"]
    BB1["Block 1\n0x5f5ae0\n0x5f5aef"]
    BB2["Block 2\n0x5f5af0\n0x5f5af3"]
    BB3["Block 3\n0x5f5af4\n0x5f5aff"]
    BB4["Block 4\n0x5f5b00\n0x5f5b03"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f5adc | 0x5f5adf | 1 |
| 1 | 0x5f5ae0 | 0x5f5aef | 4 |
| 2 | 0x5f5af0 | 0x5f5af3 | 1 |
| 3 | 0x5f5af4 | 0x5f5aff | 3 |
| 4 | 0x5f5b00 | 0x5f5b03 | 1 |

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
| parameter | reset | bool |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321060, 8) |
| call_arg | callee: (ram, 0x322f70, 8) |
| call_arg | callee: (ram, 0x31f3e0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveLighting["RemoveLighting"]
    RemoveLightsAffectingObject_callee["RemoveLightsAffectingObject"]
    RemoveLighting -->|"call"| RemoveLightsAffectingObject_callee
    SetAmbientColours_callee["SetAmbientColours"]
    RemoveLighting -->|"call"| SetAmbientColours_callee
    DeActivateDirectional_callee["DeActivateDirectional"]
    RemoveLighting -->|"call"| DeActivateDirectional_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveLightsAffectingObject` | `CPointLights` | `0x321060` | `0x5f5af0` | No | Yes | RemoveLightsAffectingObject |
| `SetAmbientColours` | `—` | `0x322f70` | `0x5f5af4` | No | Yes | SetAmbientColours |
| `DeActivateDirectional` | `—` | `0x31f3e0` | `0x5f5afc` | No | Yes | DeActivateDirectional |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879458` | — | — | INDIRECTION | No | Yes |
| `0x8d33c8` | — | — | DATA | No | Yes |
| `0x930388` | — | — | DATA | No | Yes |
| `0x930458` | — | — | DATA | No | Yes |
| `0x930528` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5f5b00` | CObject::RemoveLighting | CObject::RemoveLighting | CObject | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
