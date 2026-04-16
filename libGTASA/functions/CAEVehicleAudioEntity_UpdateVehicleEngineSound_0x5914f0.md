# Function: `UpdateVehicleEngineSound`

> **Qualified Name:** `CAEVehicleAudioEntity::UpdateVehicleEngineSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5914f0` |
| **Signature** | `void UpdateVehicleEngineSound(CAEVehicleAudioEntity * this, Int16 SoundType, float Frequency, float VehicleRelativeVolume)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x5914f0` .. `0x59150f` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:3948
DWARF DIE: 91a1fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdateVehicleEngineSound(CAEVehicleAudioEntity * this, Int16 SoundType, float Frequency, float VehicleRelativeVolume)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5914f0
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void UpdateVehicleEngineSound(CAEVehicleAudioEntity * this, Int16 SoundType, float Frequency, float VehicleRelativeVolume)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: CAESound * | CAESound
 */

/* AEVehicleAudioEntity.cpp:3948
   DWARF DIE: 91a1fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdateVehicleEngineSound(CAEVehicleAudioEntity * this, Int16
   SoundType, float Frequency, float VehicleRelativeVolume) */

void __thiscall
CAEVehicleAudioEntity::UpdateVehicleEngineSound
          (CAEVehicleAudioEntity *this,Int16 SoundType,float Frequency,float VehicleRelativeVolume)

{
  CAESound *pCVar1;
  float fVar2;
  
                    /* Unresolved local var: CAESound * pS@[???]
                       Unresolved local var: float Volume@[???] */
  pCVar1 = this->m_EngineSounds[SoundType].SoundPtr;
  if (pCVar1 != (CAESound *)0x0) {
    fVar2 = this->m_fEventVolume;
    pCVar1->m_RelativeFrequency = Frequency;
    pCVar1->m_EmittedVolume = fVar2 + VehicleRelativeVolume;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5914f0` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5914f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x5914f4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5914f4` | **PTRADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000011, 8), (unique, 0xb500, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5914f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000029, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5914f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x5914f8` | **CBRANCH** | `` | `(ram, 0x59150c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5914fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5914fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x591500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 10 | `0x591500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x591504` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 12 | `0x591508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 13 | `0x591508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x59150c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Frequency | (register, 0x5000, 4) | ? | — | 22 | 22 | 0 |
| SoundType | (register, 0x4008, 2) | ? | — | 1 | 1 | 0 |
| fVar2 | (register, 0x5040, 4) | ? | — | 16 | 23 | 7 |
| VehicleRelativeVolume | (register, 0x5020, 4) | ? | — | 23 | 23 | 0 |
| this | (register, 0x4000, 8) | ? | — | 53 | 55 | 2 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 12 | 59 | 47 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Frequency | float | 1 |
| SoundType | typedef Int16 sword | 1 |
| VehicleRelativeVolume | float | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5914f0 | — |
| block_1 | BlockNode | B1 | 0x5914fc | — |
| block_2 | BlockNode | B2 | 0x59150c | — |
| stmt_0 | StmtNode | assignment | 0x5914f0 | 0 |
| expr_1 | ExprNode | (unique, 0xb500, 8) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | load | 0x5914f4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5914f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5914f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000011, 8), (unique, 0xb500, 8), (const,... | — | — |
| stmt_8 | StmtNode | assignment | 0x5914f4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000029, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5914f8 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5914f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x59150c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5914fc | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5914fc | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xec, 8) | — | — |
| stmt_18 | StmtNode | store | 0x591500 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x591500 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x591504 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | store | 0x591508 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x591508 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | return | 0x59150c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5914f0 | (unique, 0xb500, 8) = int_sext((register, 0x4008, 2)) | (unique, 0xb500, 8) | (register, 0x4008, 2) | inferred |
| 1 | 0x5914f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x5914f4 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 3 | 0x5914f4 | (unique, 0x10000029, 8) = ptradd((unique, 0x10000011, 8), (unique, 0xb500, 8), (const, 0x10, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000011, 8), (unique, 0xb500, 8), (const, 0x10, 8) | inferred |
| 4 | 0x5914f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000029, 8), (const, 0x8, 8) | inferred |
| 5 | 0x5914f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5914f8 | if ((unique, 0x31600, 1)) goto (ram, 0x59150c, 1) |  | (ram, 0x59150c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x5914fc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5914fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 9 | 0x591500 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 10 | 0x591500 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 11 | 0x591504 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 12 | 0x591508 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 13 | 0x591508 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 14 | 0x59150c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5914f0\n0x5914f8"]
    BB1["Block 1\n0x5914fc\n0x591508"]
    BB2["Block 2\n0x59150c\n0x59150c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5914f0 | 0x5914f8 | 0 | 2 |
| 1 | 0x5914fc | 0x591508 | 1 | 1 |
| 2 | 0x59150c | 0x59150c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5914f0\n0x5914fb"]
    BB1["Block 1\n0x5914fc\n0x59150b"]
    BB2["Block 2\n0x59150c\n0x59150f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5914f0 | 0x5914fb | 3 |
| 1 | 0x5914fc | 0x59150b | 4 |
| 2 | 0x59150c | 0x59150f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Frequency | float |
| parameter | SoundType | typedef Int16 sword |
| parameter | VehicleRelativeVolume | float |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877218` | — | — | INDIRECTION | No | Yes |
| `0x8ca568` | — | — | DATA | No | Yes |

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
