# Function: `SetAeroplaneCompStatus`

> **Qualified Name:** `CDamageManager::SetAeroplaneCompStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x790a6c` |
| **Signature** | `void SetAeroplaneCompStatus(CDamageManager * this, int32 CompID, uint32 Status)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x790a6c` .. `0x790a97` |

## Function Metadata

**Comment:**

DamageMgr.cpp:273
DWARF DIE: 112769f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetAeroplaneCompStatus(CDamageManager * this, int32 CompID, uint32 Status)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x790a6c
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: void SetAeroplaneCompStatus(CDamageManager * this, int32 CompID, uint32 Status)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* DamageMgr.cpp:273
   DWARF DIE: 112769f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetAeroplaneCompStatus(CDamageManager * this, int32 CompID, uint32
   Status) */

void __thiscall
CDamageManager::SetAeroplaneCompStatus(CDamageManager *this,int32 CompID,uint32 Status)

{
  uint uVar1;
  
                    /* Unresolved local var: uint32 lStatus@[DW_OP_reg2(x2)]
                       Unresolved local var: uint8 nCompIndex@[???]
                       Unresolved local var: uint8 Shift@[???] */
  uVar1 = CompID * 2 + 0xe8;
  this->m_Panels =
       this->m_Panels & (3 << (ulong)(uVar1 & 0x1e) ^ 0xffffffffU) | Status << (ulong)(uVar1 & 0x1e)
  ;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790a6c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer multiplication |
| 1 | `0x790a70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x790a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x790a74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0xe8, 4)` | Integer addition |
| 4 | `0x790a80` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1e, 4)` | Bitwise AND |
| 5 | `0x790a80` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x790a80` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x3, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 7 | `0x790a84` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x4f200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 8 | `0x790a84` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x48f00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 9 | `0x790a88` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1e, 4)` | Bitwise AND |
| 10 | `0x790a88` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x790a88` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4010, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 12 | `0x790a8c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x2b900, 4), (unique, 0x4f200, 4)` | Bitwise OR |
| 13 | `0x790a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 14 | `0x790a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x790a94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_MULT | Integer multiplication |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 8 | 25 | 17 |
| Status | (register, 0x4010, 4) | ? | — | 27 | 27 | 0 |
| this | (register, 0x4000, 8) | ? | — | 64 | 65 | 1 |
| CompID | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Status | typedef uint32 dword | 1 |
| this | CDamageManager * | 1 |
| CompID | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x790a6c | — |
| stmt_0 | StmtNode | assignment | 0x790a6c | 0 |
| expr_1 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | load | 0x790a70 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x790a70 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x790a74 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0xe8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x790a80 | 4 |
| expr_9 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x22f00, 4), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x790a80 | 5 |
| expr_11 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x790a80 | 6 |
| expr_13 | ExprNode | (unique, 0x4f200, 4) (const, 0x3, 4), (unique, 0x4f000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x790a84 | 7 |
| expr_15 | ExprNode | (unique, 0x2b700, 4) (unique, 0x4f200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x790a84 | 8 |
| expr_17 | ExprNode | (unique, 0x2b900, 4) (unique, 0x48f00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x790a88 | 9 |
| expr_19 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x22f00, 4), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x790a88 | 10 |
| expr_21 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x790a88 | 11 |
| expr_23 | ExprNode | (unique, 0x4f200, 4) (register, 0x4010, 4), (unique, 0x4f000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x790a8c | 12 |
| expr_25 | ExprNode | (unique, 0x5a100, 4) (unique, 0x2b900, 4), (unique, 0x4f200, 4) | — | — |
| stmt_26 | StmtNode | store | 0x790a90 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x790a90 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | return | 0x790a94 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790a6c | (unique, 0x4fd00, 4) = int_mult((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 1 | 0x790a70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x790a70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 3 | 0x790a74 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0xe8, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0xe8, 4) | exact |
| 4 | 0x790a80 | (unique, 0x4ee00, 4) = int_and((unique, 0x22f00, 4), (const, 0x1e, 4)) | (unique, 0x4ee00, 4) | (unique, 0x22f00, 4), (const, 0x1e, 4) | inferred |
| 5 | 0x790a80 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 6 | 0x790a80 | (unique, 0x4f200, 4) = int_left((const, 0x3, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x3, 4), (unique, 0x4f000, 8) | inferred |
| 7 | 0x790a84 | (unique, 0x2b700, 4) = int_xor((unique, 0x4f200, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x4f200, 4), (const, 0xffffffff, 4) | inferred |
| 8 | 0x790a84 | (unique, 0x2b900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x48f00, 4), (unique, 0x2b700, 4) | inferred |
| 9 | 0x790a88 | (unique, 0x4ee00, 4) = int_and((unique, 0x22f00, 4), (const, 0x1e, 4)) | (unique, 0x4ee00, 4) | (unique, 0x22f00, 4), (const, 0x1e, 4) | inferred |
| 10 | 0x790a88 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 11 | 0x790a88 | (unique, 0x4f200, 4) = int_left((register, 0x4010, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4010, 4), (unique, 0x4f000, 8) | inferred |
| 12 | 0x790a8c | (unique, 0x5a100, 4) = int_or((unique, 0x2b900, 4), (unique, 0x4f200, 4)) | (unique, 0x5a100, 4) | (unique, 0x2b900, 4), (unique, 0x4f200, 4) | inferred |
| 13 | 0x790a90 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 14 | 0x790a90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 15 | 0x790a94 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x790a6c\n0x790a94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x790a6c | 0x790a94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x790a6c\n0x790a97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x790a6c | 0x790a97 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Status | typedef uint32 dword |
| parameter | this | CDamageManager * |
| parameter | CompID | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAeroplaneCompStatus["SetAeroplaneCompStatus"]
    SetAeroplaneCompStatus_caller["SetAeroplaneCompStatus"]
    SetAeroplaneCompStatus_caller --> SetAeroplaneCompStatus
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAeroplaneCompStatus` | `CDamageManager` | `0x320bb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941688` | — | — | DATA | No | Yes |
| `0x320bbc` | CDamageManager::SetAeroplaneCompStatus | CDamageManager | COMPUTED_CALL | Yes | Yes |
| `0x885120` | — | — | INDIRECTION | No | Yes |
| `0x904b10` | — | — | DATA | No | Yes |

## Class Context: `CDamageManager`

```mermaid
classDiagram
    class CDamageManager {
        float fWheelDamageEffect
        uint8 m_Engine
        uint8[4] m_Wheel
        uint8[6] m_Door
        uint32 m_Lights
        SetWheelStatus()
        GetCarNodeIndexFromDoor()
        ProgressPanelDamage()
        GetDoorStatus()
        GetCarNodeIndexFromPanel()
    }
    note "No inheritance relations found"
```

