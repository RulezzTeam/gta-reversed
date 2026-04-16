# Function: `Shutdown`

> **Qualified Name:** `CGarages::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3f1c` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x4d3f1c` .. `0x4d3f63` |

## Function Metadata

**Comment:**

garages.cpp:240
DWARF DIE: 57be68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d3f1c
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Reset @ 0x3200e0 | CAEDoorAudioEntity
 * TYPE: CAEDoorAudioEntity * | CAEDoorAudioEntity
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:240
   DWARF DIE: 57be68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGarages::Shutdown(void)

{
  CAEDoorAudioEntity *this;
  long lVar1;
  
  lVar1 = 0x32;
  NumGarages = 0;
  this = &aGarages[0].m_DoorAudioEntity;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
    CAEDoorAudioEntity::Reset(this);
    lVar1 = lVar1 + -1;
    this = (CAEDoorAudioEntity *)
           &this[1].super_CAEAudioEntity.ScratchSound.m_PositionLastFrame.super_RwV3d.z;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3f38` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x32, 8)` | Direct copy/assignment of a value |
| 1 | `0x4d3f3c` | **COPY** | `(ram, 0xa85560, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x4d3f40` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d3f40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000011, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d3f44` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4d3f44` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4d3f44` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4d3f48` | **CALL** | `` | `(ram, 0x3200e0, 8), (register, 0x4098, 8)` | Direct function call |
| 8 | `0x4d3f48` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4d3f4c` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 10 | `0x4d3f50` | **PTRADD** | `(unique, 0x10000021, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4d3f50` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4d3f50` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4d3f50` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000039, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4d3f50` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4d3f50` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4d3f50` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 17 | `0x4d3f54` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x4d3f54` | **CBRANCH** | `` | `(ram, 0x4d3f44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4d3f60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x4d3f60` | **COPY** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 85 | 101 | 16 |
| this | (unique, 0x23700, 8) | ? | — | 85 | 112 | 27 |
| this | (register, 0x4098, 8) | ? | — | 38 | 102 | 64 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 39 | 86 | 47 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 25 | 86 | 61 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 39 | 86 | 47 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4098, 8) | 0x4d3f44 | CALL@0x4d3f48, PTRADD@0x4d3f50 |
| lVar1 | (register, 0x40a0, 8) | 0x4d3f44 | INT_ADD@0x4d3f4c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d3f1c | — |
| block_1 | BlockNode | B1 | 0x4d3f44 | — |
| block_2 | BlockNode | B2 | 0x4d3f58 | — |
| stmt_0 | StmtNode | assignment | 0x4d3f38 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x32, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d3f3c | 1 |
| expr_3 | ExprNode | (ram, 0xa85560, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d3f40 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d3f40 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000011, 8), (const, 0x54, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d3f44 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d3f44 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d3f44 | 6 |
| expr_13 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (ram, 0xa85560, 4) | — | — |
| stmt_14 | StmtNode | call | 0x4d3f48 | 7 |
| expr_15 | ExprNode | None (ram, 0x3200e0, 8), (register, 0x4098, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d3f48 | 8 |
| expr_17 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x26, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d3f4c | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d3f50 | 10 |
| expr_21 | ExprNode | (unique, 0x10000021, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0xa0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d3f50 | 11 |
| expr_23 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d3f50 | 12 |
| expr_25 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d3f50 | 13 |
| expr_27 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000039, 8), (const, 0x3c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d3f50 | 14 |
| expr_29 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d3f50 | 15 |
| expr_31 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d3f50 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000071, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d3f54 | 17 |
| expr_35 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4d3f54 | 18 |
| expr_37 | ExprNode | None (ram, 0x4d3f44, 1), (unique, 0x31400, 1) | — | — |
| stmt_38 | StmtNode | return | 0x4d3f60 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d3f60 | 20 |
| expr_41 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d3f38 | (register, 0x40a0, 8) = copy((const, 0x32, 8)) | (register, 0x40a0, 8) | (const, 0x32, 8) | inferred |
| 1 | 0x4d3f3c | (ram, 0xa85560, 4) = copy((const, 0x0, 4)) | (ram, 0xa85560, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x4d3f40 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 3 | 0x4d3f40 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x54, 8)) | (unique, 0x23700, 8) | (unique, 0x10000011, 8), (const, 0x54, 8) | inferred |
| 4 | 0x4d3f44 | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x4d3f44 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 6 | 0x4d3f44 | (ram, 0xa85560, 4) = phi((ram, 0xa85560, 4), (ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (ram, 0xa85560, 4) | inferred |
| 7 | 0x4d3f48 | (ram, 0x3200e0, 8)((register, 0x4098, 8)) |  | (ram, 0x3200e0, 8), (register, 0x4098, 8) | inferred |
| 8 | 0x4d3f48 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x26, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x26, 4) | inferred |
| 9 | 0x4d3f4c | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 10 | 0x4d3f50 | (unique, 0x10000021, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0xa0, 8)) | (unique, 0x10000021, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0xa0, 8) | inferred |
| 11 | 0x4d3f50 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4d3f50 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 13 | 0x4d3f50 | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x3c, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000039, 8), (const, 0x3c, 8) | inferred |
| 14 | 0x4d3f50 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4d3f50 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4d3f50 | (unique, 0x23700, 8) = cast((unique, 0x10000071, 8)) | (unique, 0x23700, 8) | (unique, 0x10000071, 8) | inferred |
| 17 | 0x4d3f54 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4d3f54 | if ((unique, 0x31400, 1)) goto (ram, 0x4d3f44, 1) |  | (ram, 0x4d3f44, 1), (unique, 0x31400, 1) | inferred |
| 19 | 0x4d3f60 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x4d3f60 | (ram, 0xa85560, 4) = copy((ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3f1c\n0x4d3f40"]
    BB1["Block 1\n0x4d3f44\n0x4d3f54"]
    BB2["Block 2\n0x4d3f58\n0x4d3f60"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3f1c | 0x4d3f40 | 0 | 1 |
| 1 | 0x4d3f44 | 0x4d3f54 | 2 | 2 |
| 2 | 0x4d3f58 | 0x4d3f60 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3f1c\n0x4d3f43"]
    BB1["Block 1\n0x4d3f44\n0x4d3f57"]
    BB2["Block 2\n0x4d3f58\n0x4d3f63"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d3f1c | 0x4d3f43 | 10 |
| 1 | 0x4d3f44 | 0x4d3f57 | 5 |
| 2 | 0x4d3f58 | 0x4d3f63 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3200e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    Reset_callee["Reset"]
    Shutdown -->|"call"| Reset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CGarages` | `0x318ec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Reset` | `CAEDoorAudioEntity` | `0x3200e0` | `0x4d3f48` | No | Yes | Reset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d810` | — | — | DATA | No | Yes |
| `0x318ecc` | CGarages::Shutdown | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x871ee8` | — | — | INDIRECTION | No | Yes |
| `0x8b5ba0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGarages::Shutdown | CGarages | WRITE | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

