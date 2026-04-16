# Function: `Save`

> **Qualified Name:** `CPostEffects::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x682a10` |
| **Signature** | `void Save(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x682a10` .. `0x682a8b` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:5104
DWARF DIE: d094ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x682a10
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CopyValues @ 0x682a8c | CPostEffectsSaveStructure
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

/* savegame_overlay.cpp:5104
   DWARF DIE: d094ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::Save(void)

{
  undefined4 *pData;
  void *__dest;
  CPostEffectsSaveStructure CStack_180;
  
                    /* Unresolved local var: int32 SizeOfSaveStructure@[???]
                       Unresolved local var: CPostEffectsSaveStructure
                       PostEffectsSaveStructure@[???] */
  CPostEffectsSaveStructure::CopyValues(&CStack_180,false);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<CPostEffectsSaveStructure>(CPostEffectsSaveStructure *
                       pData, int32 size) */
  *pData = 0x15c;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  __dest = malloc(0x15c);
  memcpy(__dest,&CStack_180,0x15c);
  CGenericGameStorage::_SaveDataToWorkBuffer(__dest,0x15c);
  free(__dest);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x682a10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x682a10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x682a28` | **CALL** | `` | `(ram, 0x682a8c, 8), (register, 0x8, 8), (const, 0x0, 1)` | Direct function call |
| 3 | `0x682a30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 4 | `0x682a40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x15c, 4)` | Store value to memory address |
| 5 | `0x682a44` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 6 | `0x682a4c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x682a54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x15c, 8)` | Direct function call |
| 8 | `0x682a64` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 9 | `0x682a70` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x15c, 4)` | Direct function call |
| 10 | `0x682a78` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x682a88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest | (register, 0x4000, 8) | ? | — | 40 | 52 | 12 |
| pData | (register, 0x4000, 8) | ? | — | 27 | 37 | 10 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x682a10 | — |
| stmt_0 | StmtNode | assignment | 0x682a10 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x682a10 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_4 | StmtNode | call | 0x682a28 | 2 |
| expr_5 | ExprNode | None (ram, 0x682a8c, 8), (register, 0x8, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | call | 0x682a30 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | store | 0x682a40 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x15c, 4) | — | — |
| stmt_10 | StmtNode | call | 0x682a44 | 5 |
| expr_11 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | call | 0x682a4c | 6 |
| expr_13 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x682a54 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x15c, 8) | — | — |
| stmt_16 | StmtNode | call | 0x682a64 | 8 |
| expr_17 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | call | 0x682a70 | 9 |
| expr_19 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x15c, 4) | — | — |
| stmt_20 | StmtNode | call | 0x682a78 | 10 |
| expr_21 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x682a88 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x682a10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 1 | 0x682a10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 2 | 0x682a28 | (ram, 0x682a8c, 8)((register, 0x8, 8), (const, 0x0, 1)) |  | (ram, 0x682a8c, 8), (register, 0x8, 8), (const, 0x0, 1) | inferred |
| 3 | 0x682a30 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 4 | 0x682a40 | *((register, 0x4000, 8)) = (const, 0x15c, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x15c, 4) | exact |
| 5 | 0x682a44 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 6 | 0x682a4c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x682a54 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x15c, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x15c, 8) | inferred |
| 8 | 0x682a64 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x15c, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 9 | 0x682a70 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x15c, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x15c, 4) | inferred |
| 10 | 0x682a78 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x682a88 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x682a10\n0x682a88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x682a10 | 0x682a88 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x682a10\n0x682a8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x682a10 | 0x682a8b | 31 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x682a8c, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    CopyValues_callee["CopyValues"]
    Save -->|"call"| CopyValues_callee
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

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CPostEffects` | `0x31d4a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CopyValues` | `CPostEffectsSaveStructure` | `0x682a8c` | `0x682a28` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x682a30` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x682a44` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x682a4c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x682a54` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x682a64` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x682a70` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x682a78` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fb00` | — | — | DATA | No | Yes |
| `0x31d4ac` | CPostEffects::Save | CPostEffects | COMPUTED_CALL | Yes | Yes |
| `0x87c2e0` | — | — | INDIRECTION | No | Yes |
| `0x8e0b48` | — | — | DATA | No | Yes |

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

