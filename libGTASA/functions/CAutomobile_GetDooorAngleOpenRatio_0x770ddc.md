# Function: `GetDooorAngleOpenRatio`

> **Qualified Name:** `CAutomobile::GetDooorAngleOpenRatio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x770ddc` |
| **Signature** | `float GetDooorAngleOpenRatio(CAutomobile * this, eDoors DoorId)` |
| **Return Type** | `float` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x770ddc` .. `0x770deb` |

## Function Metadata

**Comment:**

Automobile.cpp:1667
DWARF DIE: 10cb587
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetDooorAngleOpenRatio(CAutomobile * this, eDoors DoorId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x770ddc
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: float GetDooorAngleOpenRatio(CAutomobile * this, eDoors DoorId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAngleOpenRatio @ 0x32bec0 | CDoor
 * TYPE: eDoors | eDoors
 * TYPE: float | float
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:1667
   DWARF DIE: 10cb587
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetDooorAngleOpenRatio(CAutomobile * this, eDoors DoorId) */

float __thiscall CAutomobile::GetDooorAngleOpenRatio(CAutomobile *this,eDoors DoorId)

{
  float fVar1;
  
  fVar1 = CDoor::GetAngleOpenRatio(this->Door + DoorId);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x770de0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x770de4` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x770de4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000019, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x770de8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32bec0, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x770de8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| DoorId | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 14 | 15 | 1 |
| this | (register, 0x4000, 8) | ? | — | 33 | 33 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| DoorId | eDoors | 1 |
| this | CAutomobile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x770ddc | — |
| stmt_0 | StmtNode | assignment | 0x770de0 | 0 |
| expr_1 | ExprNode | (unique, 0x83300, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x770de4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x770de4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000019, 8), (unique, 0x83300, 8), (const, 0... | — | — |
| stmt_6 | StmtNode | call | 0x770de8 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x32bec0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | return | 0x770de8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x770de0 | (unique, 0x83300, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x83300, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x770de4 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 2 | 0x770de4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000019, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000019, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 3 | 0x770de8 | (register, 0x5000, 4) = (ram, 0x32bec0, 8)((unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x32bec0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x770de8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x770ddc\n0x770de8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x770ddc | 0x770de8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x770ddc\n0x770deb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x770ddc | 0x770deb | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | DoorId | eDoors |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32bec0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetDooorAngleOpenRatio["GetDooorAngleOpenRatio"]
    GetAngleOpenRatio_callee["GetAngleOpenRatio"]
    GetDooorAngleOpenRatio -->|"call"| GetAngleOpenRatio_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAngleOpenRatio` | `CDoor` | `0x32bec0` | `0x770de8` | No | Yes | GetAngleOpenRatio |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8848f0` | — | — | INDIRECTION | No | Yes |
| `0x902818` | — | — | DATA | No | Yes |
| `0x93bc40` | — | — | DATA | No | Yes |
| `0x93c5b8` | — | — | DATA | No | Yes |
| `0x93c808` | — | — | DATA | No | Yes |
| `0x93ca58` | — | — | DATA | No | Yes |
| `0x93cca8` | — | — | DATA | No | Yes |
| `0x93cef8` | — | — | DATA | No | Yes |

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
