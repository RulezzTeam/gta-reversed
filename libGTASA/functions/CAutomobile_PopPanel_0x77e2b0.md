# Function: `PopPanel`

> **Qualified Name:** `CAutomobile::PopPanel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77e2b0` |
| **Signature** | `void PopPanel(CAutomobile * this, int32 index, ePanels iPanel, bool bSpawnStuff)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x77e2b0` .. `0x77e367` |

## Function Metadata

**Comment:**

Automobile.cpp:9375
DWARF DIE: 10daa53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PopPanel(CAutomobile * this, int32 index, ePanels iPanel, bool bSpawnStuff)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77e2b0
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void PopPanel(CAutomobile * this, int32 index, ePanels iPanel, bool bSpawnStuff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPanelStatus @ 0x32d100 | CDamageManager
 * CALLEE: SpawnFlyingComponent @ 0x772b74 | CAutomobile
 * CALLEE: SetPanelStatus @ 0x32b220 | CDamageManager
 * CALLEE: SetComponentVisibility @ 0x31aae0 | CVehicle
 * TYPE: ePanels | ePanels
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:9375
   DWARF DIE: 10daa53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PopPanel(CAutomobile * this, int32 index, ePanels iPanel, bool
   bSpawnStuff) */

void __thiscall CAutomobile::PopPanel(CAutomobile *this,int32 index,ePanels iPanel,bool bSpawnStuff)

{
  uint32 uVar1;
  
                    /* Unresolved local var: uint8 Status@[???] */
  uVar1 = CDamageManager::GetPanelStatus(&this->Damage,iPanel);
  if ((uVar1 & 0xff) == 3) {
    return;
  }
  if (bSpawnStuff) {
    if (index - 5U < 2) {
      uVar1 = 0;
    }
    else {
      uVar1 = 5;
    }
    SpawnFlyingComponent(this,index,uVar1);
  }
  CDamageManager::SetPanelStatus(&this->Damage,iPanel,3);
  CVehicle::SetComponentVisibility(&this->super_CVehicle,this->m_aCarNodes[index],0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77e2cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x77e2e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d100, 8), (unique, 0x23700, 8), (register, 0x4010, 4)` | Direct function call |
| 2 | `0x77e2e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 3 | `0x77e2e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 4 | `0x77e2ec` | **CBRANCH** | `` | `(ram, 0x77e304, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x77e300` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x77e304` | **CBRANCH** | `` | `(ram, 0x77e334, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 7 | `0x77e308` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x5, 4)` | Integer subtraction |
| 8 | `0x77e310` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 9 | `0x77e310` | **CBRANCH** | `` | `(ram, 0x77e324, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x77e31c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x77e320` | **BRANCH** | `` | `(ram, 0x77e330, 1)` | Unconditional jump to target address |
| 12 | `0x77e324` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 13 | `0x77e330` | **CALL** | `` | `(ram, 0x772b74, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 14 | `0x77e330` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x77e340` | **CALL** | `` | `(ram, 0x32b220, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (con...` | Direct function call |
| 16 | `0x77e344` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x77e348` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x77e348` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x77e348` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000053, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x77e364` | **CALL** | `` | `(ram, 0x31aae0, 8), (unique, 0x1000006b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 21 | `0x77e364` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x77e364` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPanel | (register, 0x4010, 4) | ? | — | 42 | 113 | 71 |
| index | (register, 0x4008, 4) | ? | — | 85 | 114 | 29 |
| bSpawnStuff | (register, 0x4018, 1) | ? | — | 84 | 84 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 42 | 43 | 1 |
| uVar1 | (register, 0x4010, 4) | ? | — | 106 | 288 | 182 |
| uVar1 | (register, 0x4010, 4) | ? | — | 287 | 288 | 1 |
| uVar1 | (register, 0x4010, 4) | ? | — | 288 | 289 | 1 |
| this | (register, 0x4000, 8) | ? | — | 106 | 342 | 236 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPanel | ePanels | 1 |
| index | typedef int32 sdword | 1 |
| bSpawnStuff | bool | 1 |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4010, 4) | 0x77e330 | CALL@0x77e330 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77e2b0 | — |
| block_1 | BlockNode | B1 | 0x77e304 | — |
| block_2 | BlockNode | B2 | 0x77e308 | — |
| block_3 | BlockNode | B3 | 0x77e324 | — |
| block_4 | BlockNode | B4 | 0x77e314 | — |
| block_5 | BlockNode | B5 | 0x77e330 | — |
| block_6 | BlockNode | B6 | 0x77e334 | — |
| block_7 | BlockNode | B7 | 0x77e2f0 | — |
| stmt_0 | StmtNode | assignment | 0x77e2cc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_2 | StmtNode | call | 0x77e2e0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x32d100, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_4 | StmtNode | assignment | 0x77e2e4 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x77e2e8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x77e2ec | 4 |
| expr_9 | ExprNode | None (ram, 0x77e304, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | return | 0x77e300 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x77e304 | 6 |
| expr_13 | ExprNode | None (ram, 0x77e334, 1), (register, 0x4018, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x77e308 | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x5, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x77e310 | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x77e310 | 9 |
| expr_19 | ExprNode | None (ram, 0x77e324, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x77e31c | 10 |
| expr_21 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x77e320 | 11 |
| expr_23 | ExprNode | None (ram, 0x77e330, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x77e324 | 12 |
| expr_25 | ExprNode | (register, 0x4010, 4) (const, 0x5, 4) | — | — |
| stmt_26 | StmtNode | call | 0x77e330 | 13 |
| expr_27 | ExprNode | None (ram, 0x772b74, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_28 | StmtNode | assignment | 0x77e330 | 14 |
| expr_29 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | call | 0x77e340 | 15 |
| expr_31 | ExprNode | None (ram, 0x32b220, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (const,... | — | — |
| stmt_32 | StmtNode | assignment | 0x77e344 | 16 |
| expr_33 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | load | 0x77e348 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x77e348 | 18 |
| expr_37 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x77e348 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000053, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_40 | StmtNode | call | 0x77e364 | 20 |
| expr_41 | ExprNode | None (ram, 0x31aae0, 8), (unique, 0x1000006b, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_42 | StmtNode | return | 0x77e364 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x77e364 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77e2cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 1 | 0x77e2e0 | (register, 0x4000, 4) = (ram, 0x32d100, 8)((unique, 0x23700, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x32d100, 8), (unique, 0x23700, 8), (register, 0x4010, 4) | inferred |
| 2 | 0x77e2e4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 3 | 0x77e2e8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 4 | 0x77e2ec | if ((register, 0x108, 1)) goto (ram, 0x77e304, 1) |  | (ram, 0x77e304, 1), (register, 0x108, 1) | inferred |
| 5 | 0x77e300 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x77e304 | if ((register, 0x4018, 1)) goto (ram, 0x77e334, 1) |  | (ram, 0x77e334, 1), (register, 0x4018, 1) | inferred |
| 7 | 0x77e308 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x5, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x5, 4) | exact |
| 8 | 0x77e310 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 9 | 0x77e310 | if ((unique, 0x1d00, 1)) goto (ram, 0x77e324, 1) |  | (ram, 0x77e324, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x77e31c | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x77e320 | branch((ram, 0x77e330, 1)) |  | (ram, 0x77e330, 1) | inferred |
| 12 | 0x77e324 | (register, 0x4010, 4) = copy((const, 0x5, 4)) | (register, 0x4010, 4) | (const, 0x5, 4) | inferred |
| 13 | 0x77e330 | (ram, 0x772b74, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x772b74, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 14 | 0x77e330 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 15 | 0x77e340 | (ram, 0x32b220, 8)((unique, 0x23700, 8), (register, 0x4010, 4), (const, 0x3, 4)) |  | (ram, 0x32b220, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (c... | inferred |
| 16 | 0x77e344 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 17 | 0x77e348 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x77e348 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 19 | 0x77e348 | (unique, 0xc200, 8) = ptradd((unique, 0x10000053, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000053, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 20 | 0x77e364 | (ram, 0x31aae0, 8)((unique, 0x1000006b, 8), (register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x31aae0, 8), (unique, 0x1000006b, 8), (register, 0x4008, 8),... | inferred |
| 21 | 0x77e364 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x77e364 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x77e2b0\n0x77e2ec"]
    BB1["Block 1\n0x77e304\n0x77e304"]
    BB2["Block 2\n0x77e308\n0x77e310"]
    BB3["Block 3\n0x77e324\n0x77e32c"]
    BB4["Block 4\n0x77e314\n0x77e320"]
    BB5["Block 5\n0x77e330\n0x77e330"]
    BB6["Block 6\n0x77e334\n0x77e364"]
    BB7["Block 7\n0x77e2f0\n0x77e300"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77e2b0 | 0x77e2ec | 0 | 2 |
| 1 | 0x77e304 | 0x77e304 | 1 | 2 |
| 2 | 0x77e308 | 0x77e310 | 1 | 2 |
| 3 | 0x77e324 | 0x77e32c | 1 | 1 |
| 4 | 0x77e314 | 0x77e320 | 1 | 1 |
| 5 | 0x77e330 | 0x77e330 | 2 | 1 |
| 6 | 0x77e334 | 0x77e364 | 2 | 0 |
| 7 | 0x77e2f0 | 0x77e300 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x77e2b0\n0x77e2ef"]
    BB1["Block 1\n0x77e2f0\n0x77e303"]
    BB2["Block 2\n0x77e304\n0x77e307"]
    BB3["Block 3\n0x77e308\n0x77e313"]
    BB4["Block 4\n0x77e314\n0x77e323"]
    BB5["Block 5\n0x77e324\n0x77e32f"]
    BB6["Block 6\n0x77e330\n0x77e333"]
    BB7["Block 7\n0x77e334\n0x77e367"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77e2b0 | 0x77e2ef | 16 |
| 1 | 0x77e2f0 | 0x77e303 | 5 |
| 2 | 0x77e304 | 0x77e307 | 1 |
| 3 | 0x77e308 | 0x77e313 | 3 |
| 4 | 0x77e314 | 0x77e323 | 4 |
| 5 | 0x77e324 | 0x77e32f | 3 |
| 6 | 0x77e330 | 0x77e333 | 1 |
| 7 | 0x77e334 | 0x77e367 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPanel | ePanels |
| parameter | index | typedef int32 sdword |
| parameter | bSpawnStuff | bool |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d100, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x772b74, 8) |
| call_arg | callee: (ram, 0x32b220, 8) |
| call_arg | callee: (ram, 0x31aae0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PopPanel["PopPanel"]
    PopPanel_caller["PopPanel"]
    PopPanel_caller --> PopPanel
    GetPanelStatus_callee["GetPanelStatus"]
    PopPanel -->|"call"| GetPanelStatus_callee
    SpawnFlyingComponent_callee["SpawnFlyingComponent"]
    PopPanel -->|"call"| SpawnFlyingComponent_callee
    SetPanelStatus_callee["SetPanelStatus"]
    PopPanel -->|"call"| SetPanelStatus_callee
    SetComponentVisibility_callee["SetComponentVisibility"]
    PopPanel -->|"call"| SetComponentVisibility_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PopPanel` | `CAutomobile` | `0x32a3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPanelStatus` | `CDamageManager` | `0x32d100` | `0x77e2e0` | No | Yes | GetPanelStatus |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` | `0x77e330` | No | No |  |
| `SetPanelStatus` | `CDamageManager` | `0x32b220` | `0x77e340` | No | Yes | SetPanelStatus |
| `SetComponentVisibility` | `CVehicle` | `0x31aae0` | `0x77e364` | No | Yes | SetComponentVisibility |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946290` | — | — | DATA | No | Yes |
| `0x32a3cc` | CAutomobile::PopPanel | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884ae0` | — | — | INDIRECTION | No | Yes |
| `0x9031d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAutomobile::PopPanel | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
