# Function: `Save`

> **Qualified Name:** `CPed::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6772c0` |
| **Signature** | `bool Save(CPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x6772c0` .. `0x677343` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:958
DWARF DIE: cdecfe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Save(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6772c0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool Save(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Construct @ 0x676758 | CPedSaveStructure
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:958
   DWARF DIE: cdecfe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Save(CPed * this) */

bool __thiscall CPed::Save(CPed *this)

{
  undefined4 *pData;
  void *__dest;
  CPedSaveStructure CStack_1c8;
  
                    /* Unresolved local var: int32 SizeOfSaveStructure@[???]
                       Unresolved local var: CPedSaveStructure PedSaveStructure@[???] */
  CPedSaveStructure::Construct(&CStack_1c8,this);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
                    /* Begin: inline bool SaveDataToWorkBuffer<CPedSaveStructure>(CPedSaveStructure
                       * pData, int32 size) */
  *pData = 0x1a4;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  __dest = malloc(0x1a4);
  memcpy(__dest,&CStack_1c8,0x1a4);
  CGenericGameStorage::_SaveDataToWorkBuffer(__dest,0x1a4);
  free(__dest);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6772d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6772dc` | **CALL** | `` | `(ram, 0x676758, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x6772e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 3 | `0x6772f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1a4, 4)` | Store value to memory address |
| 4 | `0x6772f8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 5 | `0x677300` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x677308` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x1a4, 8)` | Direct function call |
| 7 | `0x67730c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x677318` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 9 | `0x677324` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1a4, 4)` | Direct function call |
| 10 | `0x67732c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x677340` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x677340` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4000, 8) | ? | — | 33 | 43 | 10 |
| __dest | (register, 0x4000, 8) | ? | — | 46 | 64 | 18 |
| this | (register, 0x4000, 8) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6772c0 | — |
| stmt_0 | StmtNode | assignment | 0x6772d4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6772dc | 1 |
| expr_3 | ExprNode | None (ram, 0x676758, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6772e4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6772f4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1a4, 4) | — | — |
| stmt_8 | StmtNode | call | 0x6772f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | call | 0x677300 | 5 |
| expr_11 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | call | 0x677308 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x1a4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67730c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | — | — |
| stmt_16 | StmtNode | call | 0x677318 | 8 |
| expr_17 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_18 | StmtNode | call | 0x677324 | 9 |
| expr_19 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1a4, 4) | — | — |
| stmt_20 | StmtNode | call | 0x67732c | 10 |
| expr_21 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x677340 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x677340 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6772d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | inferred |
| 1 | 0x6772dc | (ram, 0x676758, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x676758, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x6772e4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 3 | 0x6772f4 | *((register, 0x4000, 8)) = (const, 0x1a4, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1a4, 4) | exact |
| 4 | 0x6772f8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 5 | 0x677300 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x677308 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x1a4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x1a4, 8) | inferred |
| 7 | 0x67730c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | inferred |
| 8 | 0x677318 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1a4, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 9 | 0x677324 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x1a4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1a4, 4) | inferred |
| 10 | 0x67732c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x677340 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x677340 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6772c0\n0x677340"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6772c0 | 0x677340 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6772c0\n0x677343"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6772c0 | 0x677343 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x676758, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Construct_callee["Construct"]
    Save -->|"call"| Construct_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Save -->|"call"| memcpy_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Construct` | `CPedSaveStructure` | `0x676758` | `0x6772dc` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6772e4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6772f8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x677300` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x677308` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x677318` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x677324` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67732c` | No | Yes | free |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bfe8` | — | — | INDIRECTION | No | Yes |
| `0x8df188` | — | — | DATA | No | Yes |
| `0x931c70` | — | — | DATA | No | Yes |
| `0x931d58` | — | — | DATA | No | Yes |
| `0x931f08` | — | — | DATA | No | Yes |
| `0x931ff8` | — | — | DATA | No | Yes |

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
