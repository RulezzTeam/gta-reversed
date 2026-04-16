# Function: `PopBootUsingPhysics`

> **Qualified Name:** `CAutomobile::PopBootUsingPhysics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77fc6c` |
| **Signature** | `void PopBootUsingPhysics(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x77fc6c` .. `0x77fccb` |

## Function Metadata

**Comment:**

Automobile.cpp:11090
DWARF DIE: 10dc1e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PopBootUsingPhysics(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77fc6c
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void PopBootUsingPhysics(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDoorStatus @ 0x31fc10 | CDamageManager
 * CALLEE: SetDoorStatus @ 0x32f8b0 | CDamageManager
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:11090
   DWARF DIE: 10dc1e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PopBootUsingPhysics(CAutomobile * this) */

void __thiscall CAutomobile::PopBootUsingPhysics(CAutomobile *this)

{
  CDamageManager *this_00;
  uint32 uVar1;
  
  this_00 = &this->Damage;
  uVar1 = CDamageManager::GetDoorStatus(this_00,BOOT);
  if (uVar1 != 2) {
    if (uVar1 != 0) goto LAB_0077fcb8;
    CDamageManager::SetDoorStatus(this_00,BOOT,1);
  }
  CDamageManager::SetDoorStatus(this_00,BOOT,3);
LAB_0077fcb8:
  this->Door[1].m_fAngVel = -2.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77fc7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x77fc88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fc10, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 2 | `0x77fc8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 3 | `0x77fc90` | **CBRANCH** | `` | `(ram, 0x77fca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x77fc94` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x77fc94` | **CBRANCH** | `` | `(ram, 0x77fcb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x77fca4` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (const, 0x...` | Direct function call |
| 7 | `0x77fcb4` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (const, 0x...` | Direct function call |
| 8 | `0x77fcbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4)` | Store value to memory address |
| 9 | `0x77fcbc` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x77fcbc` | **PTRADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x77fcbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000038, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x77fcc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 30 | 42 | 12 |
| this_00 | (unique, 0x23700, 8) | ? | — | 30 | 193 | 163 |
| this | (register, 0x4000, 8) | ? | — | 193 | 194 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77fc6c | — |
| block_1 | BlockNode | B1 | 0x77fc94 | — |
| block_2 | BlockNode | B2 | 0x77fc98 | — |
| block_3 | BlockNode | B3 | 0x77fca8 | — |
| block_4 | BlockNode | B4 | 0x77fcb8 | — |
| stmt_0 | StmtNode | assignment | 0x77fc7c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_2 | StmtNode | call | 0x77fc88 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31fc10, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x77fc8c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x77fc90 | 3 |
| expr_7 | ExprNode | None (ram, 0x77fca8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x77fc94 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x77fc94 | 5 |
| expr_11 | ExprNode | None (ram, 0x77fcb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | call | 0x77fca4 | 6 |
| expr_13 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | call | 0x77fcb4 | 7 |
| expr_15 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (const, 0x3, 4) | — | — |
| stmt_16 | StmtNode | store | 0x77fcbc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x77fcbc | 9 |
| expr_19 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77fcbc | 10 |
| expr_21 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | assignment | 0x77fcbc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000038, 8), (const, 0x14, 8) | — | — |
| stmt_24 | StmtNode | return | 0x77fcc8 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77fc7c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 1 | 0x77fc88 | (register, 0x4000, 4) = (ram, 0x31fc10, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x31fc10, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 2 | 0x77fc8c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 3 | 0x77fc90 | if ((register, 0x108, 1)) goto (ram, 0x77fca8, 1) |  | (ram, 0x77fca8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x77fc94 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x77fc94 | if ((unique, 0x31300, 1)) goto (ram, 0x77fcb8, 1) |  | (ram, 0x77fcb8, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x77fca4 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x1, 4), (const, 0x1, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (const, ... | inferred |
| 7 | 0x77fcb4 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x1, 4), (const, 0x3, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (const, ... | inferred |
| 8 | 0x77fcbc | *((unique, 0xc000, 8)) = (const, 0xc0000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4) | exact |
| 9 | 0x77fcbc | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 10 | 0x77fcbc | (unique, 0x10000038, 8) = ptradd((unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x77fcbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000038, 8), (const, 0x14, 8) | inferred |
| 12 | 0x77fcc8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x77fc6c\n0x77fc90"]
    BB1["Block 1\n0x77fc94\n0x77fc94"]
    BB2["Block 2\n0x77fc98\n0x77fca4"]
    BB3["Block 3\n0x77fca8\n0x77fcb4"]
    BB4["Block 4\n0x77fcb8\n0x77fcc8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77fc6c | 0x77fc90 | 0 | 2 |
| 1 | 0x77fc94 | 0x77fc94 | 1 | 2 |
| 2 | 0x77fc98 | 0x77fca4 | 1 | 1 |
| 3 | 0x77fca8 | 0x77fcb4 | 2 | 1 |
| 4 | 0x77fcb8 | 0x77fcc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x77fc6c\n0x77fc93"]
    BB1["Block 1\n0x77fc94\n0x77fc97"]
    BB2["Block 2\n0x77fc98\n0x77fca7"]
    BB3["Block 3\n0x77fca8\n0x77fcb7"]
    BB4["Block 4\n0x77fcb8\n0x77fccb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77fc6c | 0x77fc93 | 10 |
| 1 | 0x77fc94 | 0x77fc97 | 1 |
| 2 | 0x77fc98 | 0x77fca7 | 4 |
| 3 | 0x77fca8 | 0x77fcb7 | 4 |
| 4 | 0x77fcb8 | 0x77fccb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fc10, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PopBootUsingPhysics["PopBootUsingPhysics"]
    GetDoorStatus_callee["GetDoorStatus"]
    PopBootUsingPhysics -->|"call"| GetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    PopBootUsingPhysics -->|"call"| SetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    PopBootUsingPhysics -->|"call"| SetDoorStatus_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDoorStatus` | `CDamageManager` | `0x31fc10` | `0x77fc88` | No | Yes | GetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x77fca4` | No | Yes | SetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x77fcb4` | No | Yes | SetDoorStatus |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884b70` | — | — | INDIRECTION | No | Yes |
| `0x903488` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::PopBootUsingPhysics | CAutomobile | WRITE | Yes | Yes |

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
