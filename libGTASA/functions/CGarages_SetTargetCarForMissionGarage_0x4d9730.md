# Function: `SetTargetCarForMissionGarage`

> **Qualified Name:** `CGarages::SetTargetCarForMissionGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9730` |
| **Signature** | `void SetTargetCarForMissionGarage(Int16 NumGarage, CAutomobile * pCar)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x4d9730` .. `0x4d9793` |

## Function Metadata

**Comment:**

garages.cpp:3439
DWARF DIE: 5891b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d9730
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void SetTargetCarForMissionGarage(Int16 NumGarage, CAutomobile * pCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:3439
   DWARF DIE: 5891b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGarages::SetTargetCarForMissionGarage(Int16 NumGarage,CAutomobile *pCar)

{
  CAutomobile **ppAddress;
  
  ppAddress = &aGarages[NumGarage].pCarToCollect;
  if (pCar == (CAutomobile *)0x0) {
    *ppAddress = (CAutomobile *)0x0;
  }
  else {
    *ppAddress = pCar;
    CEntity::RegisterReference((CEntity *)pCar,(CEntity **)ppAddress);
                    /* Begin: inline UInt8 GetState(CGarage * this) */
    if (aGarages[NumGarage].State == '\x05') {
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
      aGarages[NumGarage].State = '\0';
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d9744` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4d9744` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4d9750` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d9750` | **PTRADD** | `(unique, 0x1000003e, 8)` | `(unique, 0x1000000e, 8), (register, 0x4098, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4d9750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000003e, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4d9754` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x4d9754` | **CBRANCH** | `` | `(ram, 0x4d9784, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4d9758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8)` | Store value to memory address |
| 8 | `0x4d9764` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000005e, 8), (unique, 0x10000066, 8)` | Direct function call |
| 9 | `0x4d9764` | **CAST** | `(unique, 0x1000005e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 10 | `0x4d9764` | **CAST** | `(unique, 0x10000066, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x4d9770` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 12 | `0x4d9770` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4d9770` | **PTRADD** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000001e, 8), (register, 0x4098, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4d9770` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000004e, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4d9774` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 16 | `0x4d9778` | **CBRANCH** | `` | `(ram, 0x4d9788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4d977c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x4d9780` | **BRANCH** | `` | `(ram, 0x4d9788, 1)` | Unconditional jump to target address |
| 19 | `0x4d9784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x4d9790` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NumGarage | (register, 0x4000, 2) | ? | — | 153 | 154 | 1 |
| pCar | (register, 0x4008, 8) | ? | — | 34 | 155 | 121 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 37 | 156 | 119 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumGarage | typedef Int16 sword | 1 |
| pCar | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d9730 | — |
| block_1 | BlockNode | B1 | 0x4d9784 | — |
| block_2 | BlockNode | B2 | 0x4d9758 | — |
| block_3 | BlockNode | B3 | 0x4d977c | — |
| block_4 | BlockNode | B4 | 0x4d9788 | — |
| stmt_0 | StmtNode | assignment | 0x4d9744 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d9744 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d9750 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d9750 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x1000000e, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x4d9750 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003e, 8), (const, 0x40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d9754 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4d9754 | 6 |
| expr_13 | ExprNode | None (ram, 0x4d9784, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | store | 0x4d9758 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4d9764 | 8 |
| expr_17 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d9764 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d9764 | 10 |
| expr_21 | ExprNode | (unique, 0x10000066, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4d9770 | 11 |
| expr_23 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d9770 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d9770 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000001e, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x4d9770 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x1000004e, 8), (const, 0x51, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d9774 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x5, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x4d9778 | 16 |
| expr_33 | ExprNode | None (ram, 0x4d9788, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | store | 0x4d977c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x4d9780 | 18 |
| expr_37 | ExprNode | None (ram, 0x4d9788, 1) | — | — |
| stmt_38 | StmtNode | store | 0x4d9784 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x4d9790 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d9744 | (register, 0x4098, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4098, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x4d9744 | (register, 0x4098, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4098, 8) | (register, 0x4000, 2) | inferred |
| 2 | 0x4d9750 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 3 | 0x4d9750 | (unique, 0x1000003e, 8) = ptradd((unique, 0x1000000e, 8), (register, 0x4098, 8), (const, 0xf4, 8)) | (unique, 0x1000003e, 8) | (unique, 0x1000000e, 8), (register, 0x4098, 8), (const, 0xf4, 8) | inferred |
| 4 | 0x4d9750 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003e, 8), (const, 0x40, 8) | inferred |
| 5 | 0x4d9754 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4d9754 | if ((unique, 0x31600, 1)) goto (ram, 0x4d9784, 1) |  | (ram, 0x4d9784, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x4d9758 | *((unique, 0x23700, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8) | exact |
| 8 | 0x4d9764 | (ram, 0x325aa0, 8)((unique, 0x1000005e, 8), (unique, 0x10000066, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | inferred |
| 9 | 0x4d9764 | (unique, 0x1000005e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005e, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x4d9764 | (unique, 0x10000066, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000066, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x4d9770 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 12 | 0x4d9770 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 13 | 0x4d9770 | (unique, 0x1000004e, 8) = ptradd((unique, 0x1000001e, 8), (register, 0x4098, 8), (const, 0xf4, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1000001e, 8), (register, 0x4098, 8), (const, 0xf4, 8) | inferred |
| 14 | 0x4d9770 | (register, 0x4040, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x51, 8)) | (register, 0x4040, 8) | (unique, 0x1000004e, 8), (const, 0x51, 8) | inferred |
| 15 | 0x4d9774 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x5, 1) | inferred |
| 16 | 0x4d9778 | if ((register, 0x108, 1)) goto (ram, 0x4d9788, 1) |  | (ram, 0x4d9788, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4d977c | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 18 | 0x4d9780 | branch((ram, 0x4d9788, 1)) |  | (ram, 0x4d9788, 1) | inferred |
| 19 | 0x4d9784 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 20 | 0x4d9790 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9730\n0x4d9754"]
    BB1["Block 1\n0x4d9784\n0x4d9784"]
    BB2["Block 2\n0x4d9758\n0x4d9778"]
    BB3["Block 3\n0x4d977c\n0x4d9780"]
    BB4["Block 4\n0x4d9788\n0x4d9790"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9730 | 0x4d9754 | 0 | 2 |
| 1 | 0x4d9784 | 0x4d9784 | 1 | 1 |
| 2 | 0x4d9758 | 0x4d9778 | 1 | 2 |
| 3 | 0x4d977c | 0x4d9780 | 1 | 1 |
| 4 | 0x4d9788 | 0x4d9790 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9730\n0x4d9757"]
    BB1["Block 1\n0x4d9758\n0x4d977b"]
    BB2["Block 2\n0x4d977c\n0x4d9783"]
    BB3["Block 3\n0x4d9784\n0x4d9787"]
    BB4["Block 4\n0x4d9788\n0x4d9793"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d9730 | 0x4d9757 | 10 |
| 1 | 0x4d9758 | 0x4d977b | 9 |
| 2 | 0x4d977c | 0x4d9783 | 2 |
| 3 | 0x4d9784 | 0x4d9787 | 1 |
| 4 | 0x4d9788 | 0x4d9793 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumGarage | typedef Int16 sword |
| parameter | pCar | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTargetCarForMissionGarage["SetTargetCarForMissionGarage"]
    SetTargetCarForMissionGarage_caller["SetTargetCarForMissionGarage"]
    SetTargetCarForMissionGarage_caller --> SetTargetCarForMissionGarage
    RegisterReference_callee["RegisterReference"]
    SetTargetCarForMissionGarage -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTargetCarForMissionGarage` | `CGarages` | `0x32a500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x4d9764` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946330` | — | — | DATA | No | Yes |
| `0x32a50c` | CGarages::SetTargetCarForMissionGarage | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x872048` | — | — | INDIRECTION | No | Yes |
| `0x8b61f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGarages::SetTargetCarForMissionGarage | CGarages | WRITE | Yes | Yes |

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

