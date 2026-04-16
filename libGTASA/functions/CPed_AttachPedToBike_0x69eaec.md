# Function: `AttachPedToBike`

> **Qualified Name:** `CPed::AttachPedToBike`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69eaec` |
| **Signature** | `CEntity * AttachPedToBike(CPed * this, CEntity * pEnt, CVector vecPos, uint16 nHeading, float fHeadingLimit, float fVerticalLimit, eWeaponType nWeaponType)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x69eaec` .. `0x69eb2f` |

## Function Metadata

**Comment:**

Ped.cpp:8815
DWARF DIE: d5a185
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEntity * AttachPedToBike(CPed * this, CEntity * pEnt, CVector vecPos, uint16 nHeading, float fHeadingLimit, float fVerticalLimit, eWeaponType nWeaponType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69eaec
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: CEntity * AttachPedToBike(CPed * this, CEntity * pEnt, CVector vecPos, uint16 nHeading, float fHeadingLimit, float fVerticalLimit, eWeaponType nWeaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AttachPedToEntity @ 0x69e630 | CPed
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPed * | CPed
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:8815
   DWARF DIE: d5a185
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEntity * AttachPedToBike(CPed * this, CEntity * pEnt, CVector vecPos,
   uint16 nHeading, float fHeadingLimit, float fVerticalLimit, eWeaponType nWeaponType) */

CEntity * __thiscall
CPed::AttachPedToBike
          (CPed *this,CEntity *pEnt,CVector vecPos,uint16 nHeading,float fHeadingLimit,
          float fVerticalLimit,eWeaponType nWeaponType)

{
  CEntity *pCVar1;
  
  pCVar1 = AttachPedToEntity(this,pEnt,vecPos,nHeading,fHeadingLimit,nWeaponType);
  if (pCVar1 == (CEntity *)0x0) {
    pEnt = (CEntity *)0x0;
  }
  else {
    this->m_fAttachVerticalLimit = fVerticalLimit;
  }
  return pEnt;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69eb08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x69e630, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VA...` | Direct function call |
| 1 | `0x69eb0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x69eb0c` | **CBRANCH** | `` | `(ram, 0x69eb18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x69eb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 4 | `0x69eb10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69eb14` | **BRANCH** | `` | `(ram, 0x69eb1c, 1)` | Unconditional jump to target address |
| 6 | `0x69eb18` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x69eb1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 8 | `0x69eb1c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x69eb2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVerticalLimit | (register, 0x5080, 4) | ? | — | 31 | 31 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 27 | 28 | 1 |
| fHeadingLimit | (register, 0x5060, 4) | ? | — | 27 | 27 | 0 |
| nWeaponType | (register, 0x4018, 4) | ? | — | 27 | 27 | 0 |
| this | (register, 0x4000, 8) | ? | — | 27 | 104 | 77 |
| pEnt | (register, 0x4008, 8) | ? | — | 27 | 84 | 57 |
| pEnt | (register, 0x4098, 8) | ? | — | 33 | 84 | 51 |
| pEnt | (register, 0x4098, 8) | ? | — | 54 | 84 | 30 |
| nHeading | (register, 0x4010, 2) | ? | — | 27 | 27 | 0 |
| vecPos | (VARIABLE, 0x0, 12) | ? | — | 27 | 27 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fVerticalLimit | float | 1 |
| fHeadingLimit | float | 1 |
| nWeaponType | eWeaponType | 1 |
| this | CPed * | 1 |
| pEnt | CEntity * | 3 |
| nHeading | typedef uint16 word | 1 |
| vecPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEntity * | (register, 0x4000, 8) |
| this | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pEnt | (register, 0x4098, 8) | 0x69eb1c | COPY@0x69eb1c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 15

## Decompiler AST

Nodes: 25 | Edges: 24

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69eaec | — |
| block_1 | BlockNode | B1 | 0x69eb18 | — |
| block_2 | BlockNode | B2 | 0x69eb10 | — |
| block_3 | BlockNode | B3 | 0x69eb1c | — |
| stmt_0 | StmtNode | call | 0x69eb08 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x69e630, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x69eb0c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x69eb0c | 2 |
| expr_5 | ExprNode | None (ram, 0x69eb18, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | store | 0x69eb10 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x69eb10 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x960, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x69eb14 | 5 |
| expr_11 | ExprNode | None (ram, 0x69eb1c, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x69eb18 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69eb1c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69eb1c | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 8), (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | return | 0x69eb2c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69eb08 | (register, 0x4000, 8) = (ram, 0x69e630, 8)((register, 0x4000, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (register, 0x4010, 2), (register, 0x5060, 4), (register, 0x4018, 4)) | (register, 0x4000, 8) | (ram, 0x69e630, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x69eb0c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x69eb0c | if ((unique, 0x31600, 1)) goto (ram, 0x69eb18, 1) |  | (ram, 0x69eb18, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x69eb10 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 4 | 0x69eb10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x960, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x960, 8) | inferred |
| 5 | 0x69eb14 | branch((ram, 0x69eb1c, 1)) |  | (ram, 0x69eb1c, 1) | inferred |
| 6 | 0x69eb18 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x69eb1c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 8 | 0x69eb1c | (register, 0x4098, 8) = phi((register, 0x4008, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4008, 8), (register, 0x4098, 8) | inferred |
| 9 | 0x69eb2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x69eaec\n0x69eb0c"]
    BB1["Block 1\n0x69eb18\n0x69eb18"]
    BB2["Block 2\n0x69eb10\n0x69eb14"]
    BB3["Block 3\n0x69eb1c\n0x69eb2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69eaec | 0x69eb0c | 0 | 2 |
| 1 | 0x69eb18 | 0x69eb18 | 1 | 1 |
| 2 | 0x69eb10 | 0x69eb14 | 1 | 1 |
| 3 | 0x69eb1c | 0x69eb2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x69eaec\n0x69eb0f"]
    BB1["Block 1\n0x69eb10\n0x69eb17"]
    BB2["Block 2\n0x69eb18\n0x69eb1b"]
    BB3["Block 3\n0x69eb1c\n0x69eb2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69eaec | 0x69eb0f | 9 |
| 1 | 0x69eb10 | 0x69eb17 | 2 |
| 2 | 0x69eb18 | 0x69eb1b | 1 |
| 3 | 0x69eb1c | 0x69eb2f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fVerticalLimit | float |
| parameter | fHeadingLimit | float |
| parameter | nWeaponType | eWeaponType |
| parameter | this | CPed * |
| parameter | pEnt | CEntity * |
| parameter | nHeading | typedef uint16 word |
| parameter | vecPos | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69e630, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AttachPedToBike["AttachPedToBike"]
    AttachPedToBike_caller["AttachPedToBike"]
    AttachPedToBike_caller --> AttachPedToBike
    AttachPedToEntity_callee["AttachPedToEntity"]
    AttachPedToBike -->|"call"| AttachPedToEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AttachPedToBike` | `CPed` | `0x319ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AttachPedToEntity` | `CPed` | `0x69e630` | `0x69eb08` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e028` | — | — | DATA | No | Yes |
| `0x319efc` | CPed::AttachPedToBike | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ce10` | — | — | INDIRECTION | No | Yes |
| `0x8e2de0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::AttachPedToBike | CPed | WRITE | Yes | Yes |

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
