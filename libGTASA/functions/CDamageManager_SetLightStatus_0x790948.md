# Function: `SetLightStatus`

> **Qualified Name:** `CDamageManager::SetLightStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x790948` |
| **Signature** | `void SetLightStatus(CDamageManager * this, eLights LightID, uint32 Status)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x790948` .. `0x79096b` |

## Function Metadata

**Comment:**

DamageMgr.cpp:115
DWARF DIE: 11273b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetLightStatus(CDamageManager * this, eLights LightID, uint32 Status)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x790948
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: void SetLightStatus(CDamageManager * this, eLights LightID, uint32 Status)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: eLights | eLights
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: CDamageManager * | CDamageManager
 */

/* DamageMgr.cpp:115
   DWARF DIE: 11273b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetLightStatus(CDamageManager * this, eLights LightID, uint32
   Status) */

void __thiscall CDamageManager::SetLightStatus(CDamageManager *this,eLights LightID,uint32 Status)

{
  uint uVar1;
  
                    /* Unresolved local var: uint32 lStatus@[DW_OP_reg2(x2)]
                       Unresolved local var: uint8 Shift@[???] */
  uVar1 = (LightID & 0x7f) << 1;
  this->m_Lights =
       this->m_Lights & (3 << (ulong)(uVar1 & 0x1f) ^ 0xffffffffU) | Status << (ulong)(uVar1 & 0x1f)
  ;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790948` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x790948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79094c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000008, 4), (const, 0x1, 4)` | Left bit shift |
| 3 | `0x79094c` | **INT_AND** | `(unique, 0x10000008, 4)` | `(register, 0x4008, 4), (const, 0x7f, 4)` | Bitwise AND |
| 4 | `0x790954` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x7f400, 4), (const, 0x1f, 4)` | Bitwise AND |
| 5 | `0x790954` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x790954` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x3, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 7 | `0x790958` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x4f200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 8 | `0x790958` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x48f00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 9 | `0x79095c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x7f400, 4), (const, 0x1f, 4)` | Bitwise AND |
| 10 | `0x79095c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x79095c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4010, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 12 | `0x790960` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x2b900, 4), (unique, 0x4f200, 4)` | Bitwise OR |
| 13 | `0x790964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 14 | `0x790964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x790968` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_XOR | Bitwise exclusive OR |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| LightID | (register, 0x4008, 4) | ? | — | 57 | 57 | 0 |
| Status | (register, 0x4010, 4) | ? | — | 24 | 24 | 0 |
| uVar1 | (unique, 0x7f400, 4) | ? | — | 8 | 22 | 14 |
| this | (register, 0x4000, 8) | ? | — | 58 | 59 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| LightID | eLights | 1 |
| Status | typedef uint32 dword | 1 |
| this | CDamageManager * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x790948 | — |
| stmt_0 | StmtNode | load | 0x790948 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x790948 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x79094c | 2 |
| expr_5 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000008, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x79094c | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 4) (register, 0x4008, 4), (const, 0x7f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x790954 | 4 |
| expr_9 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x7f400, 4), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x790954 | 5 |
| expr_11 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x790954 | 6 |
| expr_13 | ExprNode | (unique, 0x4f200, 4) (const, 0x3, 4), (unique, 0x4f000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x790958 | 7 |
| expr_15 | ExprNode | (unique, 0x2b700, 4) (unique, 0x4f200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x790958 | 8 |
| expr_17 | ExprNode | (unique, 0x2b900, 4) (unique, 0x48f00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x79095c | 9 |
| expr_19 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x7f400, 4), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x79095c | 10 |
| expr_21 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x79095c | 11 |
| expr_23 | ExprNode | (unique, 0x4f200, 4) (register, 0x4010, 4), (unique, 0x4f000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x790960 | 12 |
| expr_25 | ExprNode | (unique, 0x5a100, 4) (unique, 0x2b900, 4), (unique, 0x4f200, 4) | — | — |
| stmt_26 | StmtNode | store | 0x790964 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x790964 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | return | 0x790968 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790948 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x790948 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x79094c | (unique, 0x7f400, 4) = int_left((unique, 0x10000008, 4), (const, 0x1, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000008, 4), (const, 0x1, 4) | inferred |
| 3 | 0x79094c | (unique, 0x10000008, 4) = int_and((register, 0x4008, 4), (const, 0x7f, 4)) | (unique, 0x10000008, 4) | (register, 0x4008, 4), (const, 0x7f, 4) | inferred |
| 4 | 0x790954 | (unique, 0x4ee00, 4) = int_and((unique, 0x7f400, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x7f400, 4), (const, 0x1f, 4) | inferred |
| 5 | 0x790954 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 6 | 0x790954 | (unique, 0x4f200, 4) = int_left((const, 0x3, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x3, 4), (unique, 0x4f000, 8) | inferred |
| 7 | 0x790958 | (unique, 0x2b700, 4) = int_xor((unique, 0x4f200, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x4f200, 4), (const, 0xffffffff, 4) | inferred |
| 8 | 0x790958 | (unique, 0x2b900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x48f00, 4), (unique, 0x2b700, 4) | inferred |
| 9 | 0x79095c | (unique, 0x4ee00, 4) = int_and((unique, 0x7f400, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x7f400, 4), (const, 0x1f, 4) | inferred |
| 10 | 0x79095c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 11 | 0x79095c | (unique, 0x4f200, 4) = int_left((register, 0x4010, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4010, 4), (unique, 0x4f000, 8) | inferred |
| 12 | 0x790960 | (unique, 0x5a100, 4) = int_or((unique, 0x2b900, 4), (unique, 0x4f200, 4)) | (unique, 0x5a100, 4) | (unique, 0x2b900, 4), (unique, 0x4f200, 4) | inferred |
| 13 | 0x790964 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 14 | 0x790964 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 15 | 0x790968 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x790948\n0x790968"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x790948 | 0x790968 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x790948\n0x79096b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x790948 | 0x79096b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | LightID | eLights |
| parameter | Status | typedef uint32 dword |
| parameter | this | CDamageManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8850c0` | — | — | INDIRECTION | No | Yes |
| `0x9049f0` | — | — | DATA | No | Yes |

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

