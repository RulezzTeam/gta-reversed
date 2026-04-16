# Function: `InhibitCrzForTime`

> **Qualified Name:** `CAEVehicleAudioEntity::InhibitCrzForTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x590b88` |
| **Signature** | `void InhibitCrzForTime(CAEVehicleAudioEntity * this, UInt32 Time)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x590b88` .. `0x590b9f` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:2425
DWARF DIE: 919cf6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void InhibitCrzForTime(CAEVehicleAudioEntity * this, UInt32 Time)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x590b88
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void InhibitCrzForTime(CAEVehicleAudioEntity * this, UInt32 Time)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* AEVehicleAudioEntity.cpp:2425
   DWARF DIE: 919cf6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void InhibitCrzForTime(CAEVehicleAudioEntity * this, UInt32 Time) */

void __thiscall CAEVehicleAudioEntity::InhibitCrzForTime(CAEVehicleAudioEntity *this,UInt32 Time)

{
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_TimeBeforeAllowCruise = CTimer::m_snTimeInMilliseconds + Time;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x590b94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4008, 4)` | Integer addition |
| 1 | `0x590b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 2 | `0x590b98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x590b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x590b9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x590b9c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 29 | 0 |
| Time | (register, 0x4008, 4) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| Time | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x590b88 | — |
| stmt_0 | StmtNode | assignment | 0x590b94 | 0 |
| expr_1 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | store | 0x590b98 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x590b98 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x590b98 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_8 | StmtNode | return | 0x590b9c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x590b9c | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x590b94 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4008, 4) | exact |
| 1 | 0x590b98 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 2 | 0x590b98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe, 4) | inferred |
| 3 | 0x590b98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 4 | 0x590b9c | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x590b9c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x590b88\n0x590b9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x590b88 | 0x590b9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x590b88\n0x590b9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x590b88 | 0x590b9f | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | Time | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8771e8` | — | — | INDIRECTION | No | Yes |
| `0x8ca498` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CAEVehicleAudioEntity::InhibitCrzForTime | CAEVehicleAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
