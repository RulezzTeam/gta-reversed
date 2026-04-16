# Function: `Load`

> **Qualified Name:** `CPed::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x677344` |
| **Signature** | `bool Load(CPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x677344` .. `0x67738f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:971
DWARF DIE: cded92
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Load(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x677344
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool Load(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: Extract @ 0x676960 | CPedSaveStructure
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:971
   DWARF DIE: cded92
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Load(CPed * this) */

bool __thiscall CPed::Load(CPed *this)

{
  CPedSaveStructure CStack_1c8;
  undefined1[4] auStack_24 [4];
  
                    /* Unresolved local var: int32 SizeOfSaveStructure@[???]
                       Unresolved local var: CPedSaveStructure PedSaveStructure@[???] */
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_24,4);
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<CPedSaveStructure>(CPedSaveStructure * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_1c8,0x1a4);
  CPedSaveStructure::Extract(&CStack_1c8,this);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x677358` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x677360` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 2 | `0x677364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x67736c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1a4, 4)` | Direct function call |
| 4 | `0x677370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x677378` | **CALL** | `` | `(ram, 0x676960, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x67738c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x67738c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x677344 | — |
| stmt_0 | StmtNode | assignment | 0x677358 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x677360 | 1 |
| expr_3 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x677364 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | — | — |
| stmt_6 | StmtNode | call | 0x67736c | 3 |
| expr_7 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1a4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x677370 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | — | — |
| stmt_10 | StmtNode | call | 0x677378 | 5 |
| expr_11 | ExprNode | None (ram, 0x676960, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | return | 0x67738c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x67738c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x677358 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x677360 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 2 | 0x677364 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | inferred |
| 3 | 0x67736c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1a4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1a4, 4) | inferred |
| 4 | 0x677370 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | inferred |
| 5 | 0x677378 | (ram, 0x676960, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x676960, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x67738c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x67738c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x677344\n0x67738c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x677344 | 0x67738c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x677344\n0x67738f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x677344 | 0x67738f | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x676960, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    Extract_callee["Extract"]
    Load -->|"call"| Extract_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x677360` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67736c` | No | Yes | _LoadDataFromWorkBuffer |
| `Extract` | `CPedSaveStructure` | `0x676960` | `0x677378` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bff0` | — | — | INDIRECTION | No | Yes |
| `0x8df1a8` | — | — | DATA | No | Yes |
| `0x931c78` | — | — | DATA | No | Yes |
| `0x931d60` | — | — | DATA | No | Yes |
| `0x931f10` | — | — | DATA | No | Yes |
| `0x932000` | — | — | DATA | No | Yes |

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
