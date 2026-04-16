# Function: `Load`

> **Qualified Name:** `CPostEffects::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6837a8` |
| **Signature** | `void Load(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6837a8` .. `0x6837eb` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:5115
DWARF DIE: d09700
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6837a8
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: CopyValues @ 0x682a8c | CPostEffectsSaveStructure
 */

/* savegame_overlay.cpp:5115
   DWARF DIE: d09700
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::Load(void)

{
  CPostEffectsSaveStructure CStack_180;
  undefined1[4] auStack_14 [4];
  
                    /* Unresolved local var: int32 SizeOfSaveStructure@[DW_OP_fbreg: -4]
                       Unresolved local var: CPostEffectsSaveStructure
                       PostEffectsSaveStructure@[???] */
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_14,4);
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<CPostEffectsSaveStructure>(CPostEffectsSaveStructure *
                       pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_180,0x15c);
  CPostEffectsSaveStructure::CopyValues(&CStack_180,true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6837a8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6837a8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6837b8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6837c0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 4 | `0x6837cc` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x15c, 4)` | Direct function call |
| 5 | `0x6837d8` | **CALL** | `` | `(ram, 0x682a8c, 8), (register, 0x8, 8), (const, 0x1, 1)` | Direct function call |
| 6 | `0x6837e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6837a8 | — |
| stmt_0 | StmtNode | assignment | 0x6837a8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6837a8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6837b8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6837c0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | call | 0x6837cc | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x15c, 4) | — | — |
| stmt_10 | StmtNode | call | 0x6837d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x682a8c, 8), (register, 0x8, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | return | 0x6837e8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6837a8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 1 | 0x6837a8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 2 | 0x6837b8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 3 | 0x6837c0 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 4 | 0x6837cc | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x15c, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x15c, 4) | inferred |
| 5 | 0x6837d8 | (ram, 0x682a8c, 8)((register, 0x8, 8), (const, 0x1, 1)) |  | (ram, 0x682a8c, 8), (register, 0x8, 8), (const, 0x1, 1) | inferred |
| 6 | 0x6837e8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6837a8\n0x6837e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6837a8 | 0x6837e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6837a8\n0x6837eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6837a8 | 0x6837eb | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x682a8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    CopyValues_callee["CopyValues"]
    Load -->|"call"| CopyValues_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CPostEffects` | `0x31ed50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6837c0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6837cc` | No | Yes | _LoadDataFromWorkBuffer |
| `CopyValues` | `CPostEffectsSaveStructure` | `0x682a8c` | `0x6837d8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940758` | — | — | DATA | No | Yes |
| `0x31ed5c` | CPostEffects::Load | CPostEffects | COMPUTED_CALL | Yes | Yes |
| `0x87c2f0` | — | — | INDIRECTION | No | Yes |
| `0x8e0b80` | — | — | DATA | No | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

