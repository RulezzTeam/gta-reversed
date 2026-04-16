# Function: `StopGenericEngineSound`

> **Qualified Name:** `CAEVehicleAudioEntity::StopGenericEngineSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59597c` |
| **Signature** | `void StopGenericEngineSound(CAEVehicleAudioEntity * this, Int16 SoundType)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x59597c` .. `0x5959bb` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:9119
DWARF DIE: 91d560
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StopGenericEngineSound(CAEVehicleAudioEntity * this, Int16 SoundType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59597c
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void StopGenericEngineSound(CAEVehicleAudioEntity * this, Int16 SoundType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: CAESound * * | CAESound
 */

/* AEVehicleAudioEntity.cpp:9119
   DWARF DIE: 91d560
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StopGenericEngineSound(CAEVehicleAudioEntity * this, Int16
   SoundType) */

void __thiscall
CAEVehicleAudioEntity::StopGenericEngineSound(CAEVehicleAudioEntity *this,Int16 SoundType)

{
  CAESound **ppCVar1;
  CAESound *this_00;
  
  this_00 = this->m_EngineSounds[SoundType].SoundPtr;
  if (this_00 != (CAESound *)0x0) {
    ppCVar1 = &this->m_EngineSounds[SoundType].SoundPtr;
    CAESound::SetIndividualEnvironment(this_00,4,0);
    CAESound::StopSound(*ppCVar1);
    *ppCVar1 = (CAESound *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59597c` | **INT_SEXT** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x59597c` | **INT_SEXT** | `(unique, 0x1000003b, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x595980` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x595980` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x595980` | **PTRADD** | `(unique, 0x10000073, 8)` | `(unique, 0x1000004b, 8), (unique, 0x10000033, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x595980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000073, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x595984` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x595984` | **CBRANCH** | `` | `(ram, 0x5959b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x59599c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x59599c` | **PTRADD** | `(unique, 0x10000083, 8)` | `(unique, 0x10000063, 8), (unique, 0x1000003b, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x59599c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000083, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5959a0` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 12 | `0x5959a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 13 | `0x5959a8` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x5959ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x5959b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SoundType | (register, 0x4008, 2) | ? | — | 134 | 135 | 1 |
| this | (register, 0x4000, 8) | ? | — | 137 | 140 | 3 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 44 | 145 | 101 |
| this_00 | (register, 0x4000, 8) | ? | — | 12 | 42 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SoundType | typedef Int16 sword | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59597c | — |
| block_1 | BlockNode | B1 | 0x595988 | — |
| block_2 | BlockNode | B2 | 0x5959b8 | — |
| stmt_0 | StmtNode | assignment | 0x59597c | 0 |
| expr_1 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x59597c | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | load | 0x595980 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x595980 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x595980 | 4 |
| expr_9 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000004b, 8), (unique, 0x10000033, 8), (co... | — | — |
| stmt_10 | StmtNode | assignment | 0x595980 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000073, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x595984 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x595984 | 7 |
| expr_15 | ExprNode | None (ram, 0x5959b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x59599c | 8 |
| expr_17 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x59599c | 9 |
| expr_19 | ExprNode | (unique, 0x10000083, 8) (unique, 0x10000063, 8), (unique, 0x1000003b, 8), (co... | — | — |
| stmt_20 | StmtNode | assignment | 0x59599c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000083, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5959a0 | 11 |
| expr_23 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | load | 0x5959a4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | call | 0x5959a8 | 13 |
| expr_27 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5959ac | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | return | 0x5959b8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59597c | (unique, 0x10000033, 8) = int_sext((register, 0x4008, 2)) | (unique, 0x10000033, 8) | (register, 0x4008, 2) | inferred |
| 1 | 0x59597c | (unique, 0x1000003b, 8) = int_sext((register, 0x4008, 2)) | (unique, 0x1000003b, 8) | (register, 0x4008, 2) | inferred |
| 2 | 0x595980 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x595980 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 4 | 0x595980 | (unique, 0x10000073, 8) = ptradd((unique, 0x1000004b, 8), (unique, 0x10000033, 8), (const, 0x10, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000004b, 8), (unique, 0x10000033, 8), (const, 0x10, 8) | inferred |
| 5 | 0x595980 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000073, 8), (const, 0x8, 8) | inferred |
| 6 | 0x595984 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x595984 | if ((unique, 0x31600, 1)) goto (ram, 0x5959b8, 1) |  | (ram, 0x5959b8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x59599c | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 9 | 0x59599c | (unique, 0x10000083, 8) = ptradd((unique, 0x10000063, 8), (unique, 0x1000003b, 8), (const, 0x10, 8)) | (unique, 0x10000083, 8) | (unique, 0x10000063, 8), (unique, 0x1000003b, 8), (const, 0x10, 8) | inferred |
| 10 | 0x59599c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000083, 8), (const, 0x8, 8) | inferred |
| 11 | 0x5959a0 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 12 | 0x5959a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 13 | 0x5959a8 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x5959ac | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 15 | 0x5959b8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59597c\n0x595984"]
    BB1["Block 1\n0x595988\n0x5959b4"]
    BB2["Block 2\n0x5959b8\n0x5959b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59597c | 0x595984 | 0 | 2 |
| 1 | 0x595988 | 0x5959b4 | 1 | 1 |
| 2 | 0x5959b8 | 0x5959b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59597c\n0x595987"]
    BB1["Block 1\n0x595988\n0x5959b7"]
    BB2["Block 2\n0x5959b8\n0x5959bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59597c | 0x595987 | 3 |
| 1 | 0x595988 | 0x5959b7 | 12 |
| 2 | 0x5959b8 | 0x5959bb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SoundType | typedef Int16 sword |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopGenericEngineSound["StopGenericEngineSound"]
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    StopGenericEngineSound -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    StopGenericEngineSound -->|"call"| StopSound_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x5959a0` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x5959a8` | No | Yes | StopSound |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877320` | — | — | INDIRECTION | No | Yes |
| `0x8caa80` | — | — | DATA | No | Yes |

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
