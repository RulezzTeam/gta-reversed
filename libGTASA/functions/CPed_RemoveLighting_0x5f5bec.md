# Function: `RemoveLighting`

> **Qualified Name:** `CPed::RemoveLighting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f5bec` |
| **Signature** | `void RemoveLighting(CPed * this, bool reset)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x5f5bec` .. `0x5f5c0b` |

## Function Metadata

**Comment:**

Renderer.cpp:1151
DWARF DIE: a82a10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveLighting(CPed * this, bool reset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f5bec
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void RemoveLighting(CPed * this, bool reset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveLightsAffectingObject @ 0x321060 | CPointLights
 * CALLEE: SetAmbientColours @ 0x322f70 | (global)
 * CALLEE: DeActivateDirectional @ 0x31f3e0 | (global)
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Renderer.cpp:1151
   DWARF DIE: a82a10
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveLighting(CPed * this, bool reset) */

void __thiscall CPed::RemoveLighting(CPed *this,bool reset)

{
                    /* Begin: inline void RemoveVehiclePedLights(CPhysical * pEntity, bool
                       ResetColours) */
  if (((byte)(this->super_CPhysical).m_nPhysicalFlags.field_0x3 >> 5 & 1) == 0) {
    CPointLights::RemoveLightsAffectingObject();
  }
  SetAmbientColours();
  DeActivateDirectional();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f5bf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5f5bf4` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f5bf4` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(unique, 0x1000001e, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f5bf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f5bf8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x5f5bf8` | **CBRANCH** | `` | `(ram, 0x5f5c00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5f5bf8` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x10000046, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x5f5bf8` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x5f5bf8` | **CAST** | `(unique, 0x10000046, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x5f5bfc` | **CALL** | `` | `(ram, 0x321060, 8)` | Direct function call |
| 10 | `0x5f5c00` | **CALL** | `` | `(ram, 0x322f70, 8)` | Direct function call |
| 11 | `0x5f5c08` | **CALL** | `` | `(ram, 0x31f3e0, 8)` | Direct function call |
| 12 | `0x5f5c08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 61 | 61 | 0 |
| reset | (register, 0x4008, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| reset | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f5bec | — |
| block_1 | BlockNode | B1 | 0x5f5bfc | — |
| block_2 | BlockNode | B2 | 0x5f5c00 | — |
| stmt_0 | StmtNode | load | 0x5f5bf4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f5bf4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f5bf4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002e, 8) (unique, 0x1000001e, 8), (const, 0x64, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f5bf4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002e, 8), (const, 0x3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f5bf8 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5f5bf8 | 5 |
| expr_11 | ExprNode | None (ram, 0x5f5c00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f5bf8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x10000046, 1), (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f5bf8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f5bf8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000046, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | call | 0x5f5bfc | 9 |
| expr_19 | ExprNode | None (ram, 0x321060, 8) | — | — |
| stmt_20 | StmtNode | call | 0x5f5c00 | 10 |
| expr_21 | ExprNode | None (ram, 0x322f70, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5f5c08 | 11 |
| expr_23 | ExprNode | None (ram, 0x31f3e0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x5f5c08 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f5bf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5f5bf4 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5f5bf4 | (unique, 0x1000002e, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x64, 8)) | (unique, 0x1000002e, 8) | (unique, 0x1000001e, 8), (const, 0x64, 8) | inferred |
| 3 | 0x5f5bf4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002e, 8), (const, 0x3, 8) | inferred |
| 4 | 0x5f5bf8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 5 | 0x5f5bf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f5c00, 1) |  | (ram, 0x5f5c00, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x5f5bf8 | (unique, 0x1000001b, 1) = int_right((unique, 0x10000046, 1), (const, 0x5, 4)) | (unique, 0x1000001b, 1) | (unique, 0x10000046, 1), (const, 0x5, 4) | inferred |
| 7 | 0x5f5bf8 | (unique, 0x1000001c, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 8 | 0x5f5bf8 | (unique, 0x10000046, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000046, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x5f5bfc | (ram, 0x321060, 8)() |  | (ram, 0x321060, 8) | inferred |
| 10 | 0x5f5c00 | (ram, 0x322f70, 8)() |  | (ram, 0x322f70, 8) | inferred |
| 11 | 0x5f5c08 | (ram, 0x31f3e0, 8)() |  | (ram, 0x31f3e0, 8) | inferred |
| 12 | 0x5f5c08 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5bec\n0x5f5bf8"]
    BB1["Block 1\n0x5f5bfc\n0x5f5bfc"]
    BB2["Block 2\n0x5f5c00\n0x5f5c08"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f5bec | 0x5f5bf8 | 0 | 2 |
| 1 | 0x5f5bfc | 0x5f5bfc | 1 | 1 |
| 2 | 0x5f5c00 | 0x5f5c08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5bec\n0x5f5bfb"]
    BB1["Block 1\n0x5f5bfc\n0x5f5bff"]
    BB2["Block 2\n0x5f5c00\n0x5f5c0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f5bec | 0x5f5bfb | 4 |
| 1 | 0x5f5bfc | 0x5f5bff | 1 |
| 2 | 0x5f5c00 | 0x5f5c0b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | reset | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321060, 8) |
| call_arg | callee: (ram, 0x322f70, 8) |
| call_arg | callee: (ram, 0x31f3e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveLighting["RemoveLighting"]
    RemoveLightsAffectingObject_callee["RemoveLightsAffectingObject"]
    RemoveLighting -->|"call"| RemoveLightsAffectingObject_callee
    SetAmbientColours_callee["SetAmbientColours"]
    RemoveLighting -->|"call"| SetAmbientColours_callee
    DeActivateDirectional_callee["DeActivateDirectional"]
    RemoveLighting -->|"call"| DeActivateDirectional_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveLightsAffectingObject` | `CPointLights` | `0x321060` | `0x5f5bfc` | No | Yes | RemoveLightsAffectingObject |
| `SetAmbientColours` | `—` | `0x322f70` | `0x5f5c00` | No | Yes | SetAmbientColours |
| `DeActivateDirectional` | `—` | `0x31f3e0` | `0x5f5c08` | No | Yes | DeActivateDirectional |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879470` | — | — | INDIRECTION | No | Yes |
| `0x8d3420` | — | — | DATA | No | Yes |
| `0x931c50` | — | — | DATA | No | Yes |
| `0x931d38` | — | — | DATA | No | Yes |
| `0x931ee8` | — | — | DATA | No | Yes |
| `0x931fd8` | — | — | DATA | No | Yes |
| `0x9331a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPed::RemoveLighting | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
