# Function: `SetAimFlag`

> **Qualified Name:** `CPed::SetAimFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x697474` |
| **Signature** | `void SetAimFlag(CPed * this, CEntity * pLookEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x697474` .. `0x6974d7` |

## Function Metadata

**Comment:**

Ped.cpp:2095
DWARF DIE: d518ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetAimFlag(CPed * this, CEntity * pLookEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x697474
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetAimFlag(CPed * this, CEntity * pLookEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:2095
   DWARF DIE: d518ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetAimFlag(CPed * this, CEntity * pLookEntity) */

void __thiscall CPed::SetAimFlag(CPed *this,CEntity *pLookEntity)

{
  *(ulong *)&this->m_nPedFlags = *(ulong *)&this->m_nPedFlags & 0xffffffffffffffcf | 0x10;
  if (this->m_pEntLookEntity != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this->m_pEntLookEntity,&this->m_pEntLookEntity);
  }
  this->m_pEntLookEntity = pLookEntity;
  CEntity::RegisterReference(pLookEntity,&this->m_pEntLookEntity);
  this->m_nLookTimer = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x697488` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x69748c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 2 | `0x69748c` | **CAST** | `(unique, 0x1000003b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3 | `0x697494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x697498` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffcf, 8)` | Bitwise AND |
| 5 | `0x69749c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Bitwise OR |
| 6 | `0x6974a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4048, 8)` | Store value to memory address |
| 7 | `0x6974a0` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x6974a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6974a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6974a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6974a8` | **CBRANCH** | `` | `(ram, 0x6974b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6974b0` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x6974bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 14 | `0x6974bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6974c0` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x6974c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x6974c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x924, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6974d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLookEntity | (register, 0x4008, 8) | ? | — | 54 | 56 | 2 |
| this | (register, 0x4000, 8) | ? | — | 125 | 129 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLookEntity | CEntity * | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x697474 | — |
| block_1 | BlockNode | B1 | 0x6974ac | — |
| block_2 | BlockNode | B2 | 0x6974b4 | — |
| stmt_0 | StmtNode | assignment | 0x697488 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | load | 0x69748c | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69748c | 2 |
| expr_5 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x697494 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x697498 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffcf, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69749c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6974a0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6974a0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6974a4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6974a4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6974a8 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6974a8 | 11 |
| expr_23 | ExprNode | None (ram, 0x6974b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6974b0 | 12 |
| expr_25 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6974bc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6974bc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6974c0 | 15 |
| expr_31 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6974c4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6974c4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x924, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6974d4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x697488 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 1 | 0x69748c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 2 | 0x69748c | (unique, 0x1000003b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000003b, 8) | (unique, 0x23700, 8) | inferred |
| 3 | 0x697494 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 4 | 0x697498 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffffffffcf, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffcf, 8) | inferred |
| 5 | 0x69749c | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x10, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6974a0 | *((unique, 0x10000043, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4048, 8) | exact |
| 7 | 0x6974a0 | (unique, 0x10000043, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000043, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x6974a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6974a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 10 | 0x6974a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6974a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6974b4, 1) |  | (ram, 0x6974b4, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6974b0 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x6974bc | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 14 | 0x6974bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 15 | 0x6974c0 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x6974c4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 17 | 0x6974c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x924, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x924, 8) | inferred |
| 18 | 0x6974d4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x697474\n0x6974a8"]
    BB1["Block 1\n0x6974ac\n0x6974b0"]
    BB2["Block 2\n0x6974b4\n0x6974d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x697474 | 0x6974a8 | 0 | 2 |
| 1 | 0x6974ac | 0x6974b0 | 1 | 1 |
| 2 | 0x6974b4 | 0x6974d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x697474\n0x6974ab"]
    BB1["Block 1\n0x6974ac\n0x6974b3"]
    BB2["Block 2\n0x6974b4\n0x6974d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x697474 | 0x6974ab | 14 |
| 1 | 0x6974ac | 0x6974b3 | 2 |
| 2 | 0x6974b4 | 0x6974d7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLookEntity | CEntity * |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000043, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAimFlag["SetAimFlag"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetAimFlag -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    SetAimFlag -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6974b0` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6974c0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cba8` | — | — | INDIRECTION | No | Yes |
| `0x8e2380` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::SetAimFlag | CPed | WRITE | Yes | Yes |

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
