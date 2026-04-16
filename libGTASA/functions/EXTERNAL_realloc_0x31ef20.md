# Function: `realloc`

> **Qualified Name:** `<EXTERNAL>::realloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ef20` |
| **Signature** | `void * realloc(void * __ptr, size_t __size)` |
| **Return Type** | `void *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ef20` .. `0x31ef2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ef20
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void * realloc(void * __ptr, size_t __size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: realloc @ 0xe3e238 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ef2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e238, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31ef2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| __size | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __ptr | void * | 1 |
| __size | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __ptr | void * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ef20 | — |
| stmt_0 | StmtNode | call | 0x31ef2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e238, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ef2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ef2c | (register, 0x4000, 8) = (ram, 0xe3e238, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0xe3e238, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31ef2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ef20\n0x31ef2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ef20 | 0x31ef2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ef20\n0x31ef2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ef20 | 0x31ef2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __ptr | void * |
| parameter | __size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e238, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    realloc["realloc"]
    alSourcePlayv_caller["alSourcePlayv"]
    alSourcePlayv_caller --> realloc
    alc_opensl_probe_caller["alc_opensl_probe"]
    alc_opensl_probe_caller --> realloc
    mpg123_store_utf8_caller["mpg123_store_utf8"]
    mpg123_store_utf8_caller --> realloc
    store_id3_text_caller["store_id3_text"]
    store_id3_text_caller --> realloc
    AppendAllDevicesList_caller["AppendAllDevicesList"]
    AppendAllDevicesList_caller --> realloc
    mpg123_resize_string_caller["mpg123_resize_string"]
    mpg123_resize_string_caller --> realloc
    convert_latin1_caller["convert_latin1"]
    convert_latin1_caller --> realloc
    EchoDeviceUpdate_caller["EchoDeviceUpdate"]
    EchoDeviceUpdate_caller --> realloc
    LoadConfigFromFile_caller["LoadConfigFromFile"]
    LoadConfigFromFile_caller --> realloc
    convert_utf16bom_caller["convert_utf16bom"]
    convert_utf16bom_caller --> realloc
    alGenAuxiliaryEffectSlots_caller["alGenAuxiliaryEffectSlots"]
    alGenAuxiliaryEffectSlots_caller --> realloc
    NewThunkEntry_caller["NewThunkEntry"]
    NewThunkEntry_caller --> realloc
    mpg123_grow_string_caller["mpg123_grow_string"]
    mpg123_grow_string_caller --> realloc
    mpg123_copy_string_caller["mpg123_copy_string"]
    mpg123_copy_string_caller --> realloc
    INT123_icy2utf8_caller["INT123_icy2utf8"]
    INT123_icy2utf8_caller --> realloc
    INT123_safe_realloc_caller["INT123_safe_realloc"]
    INT123_safe_realloc_caller --> realloc
    INT123_fi_resize_caller["INT123_fi_resize"]
    INT123_fi_resize_caller --> realloc
    LoadData_caller["LoadData"]
    LoadData_caller --> realloc
    alc_null_probe_caller["alc_null_probe"]
    alc_null_probe_caller --> realloc
    AppendCaptureDeviceList_caller["AppendCaptureDeviceList"]
    AppendCaptureDeviceList_caller --> realloc
    InsertUIntMapEntry_caller["InsertUIntMapEntry"]
    InsertUIntMapEntry_caller --> realloc
    mpg123_add_substring_caller["mpg123_add_substring"]
    mpg123_add_substring_caller --> realloc
    convert_utf8_caller["convert_utf8"]
    convert_utf8_caller --> realloc
    ReverbDeviceUpdate_caller["ReverbDeviceUpdate"]
    ReverbDeviceUpdate_caller --> realloc
    INT123_parse_new_id3_caller["INT123_parse_new_id3"]
    INT123_parse_new_id3_caller --> realloc
    realloc_callee["realloc"]
    realloc -->|"call"| realloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alSourcePlayv` | `—` | `0x40d708` |
| `alc_opensl_probe` | `—` | `0x415be8` |
| `mpg123_store_utf8` | `—` | `0x3e1088` |
| `store_id3_text` | `—` | `0x3e9e78` |
| `AppendAllDevicesList` | `—` | `0x3f9834` |
| `mpg123_resize_string` | `—` | `0x3e28bc` |
| `convert_latin1` | `—` | `0x3e98e0` |
| `EchoDeviceUpdate` | `—` | `0x403438` |
| `LoadConfigFromFile` | `—` | `0x402ab0` |
| `convert_utf16bom` | `—` | `0x3e9a74` |
| `alGenAuxiliaryEffectSlots` | `—` | `0x3eb9a8` |
| `NewThunkEntry` | `—` | `0x3ec114` |
| `mpg123_grow_string` | `—` | `0x3e2864` |
| `mpg123_copy_string` | `—` | `0x3e2934` |
| `INT123_icy2utf8` | `—` | `0x3d26bc` |
| `INT123_safe_realloc` | `—` | `0x3cdd3c` |
| `INT123_fi_resize` | `—` | `0x3d4494` |
| `LoadData` | `—` | `0x3eed78` |
| `alc_null_probe` | `—` | `0x413a4c` |
| `AppendCaptureDeviceList` | `—` | `0x3f98f8` |
| `InsertUIntMapEntry` | `—` | `0x3ec45c` |
| `mpg123_add_substring` | `—` | `0x3e2a20` |
| `convert_utf8` | `—` | `0x3e9d3c` |
| `ReverbDeviceUpdate` | `—` | `0x403ce4` |
| `INT123_parse_new_id3` | `—` | `0x3d2c6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `realloc` | `<EXTERNAL>` | `0xe3e238` | `0x31ef2c` | No | Yes | realloc |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ebd3c` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec358` | NewThunkEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec60c` | InsertUIntMapEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d28ec` | INT123_icy2utf8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d4554` | INT123_fi_resize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e2a70` | mpg123_add_substring | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e2a9c` | mpg123_add_substring | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e2890` | mpg123_grow_string | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e28ec` | mpg123_resize_string | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e2974` | mpg123_copy_string | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e99ac` | convert_latin1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e9b8c` | convert_utf16bom | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e9d78` | convert_utf8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e9eb4` | store_id3_text | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9870` | AppendAllDevicesList | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9934` | AppendCaptureDeviceList | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402b5c` | LoadConfigFromFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402e58` | LoadConfigFromFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4034b8` | EchoDeviceUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404248` | ReverbDeviceUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d79c` | alSourcePlayv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413a70` | alc_null_probe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x415c0c` | alc_opensl_probe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7a6c` | CMemoryMgr::Realloc | CMemoryMgr | UNCONDITIONAL_JUMP | No | Yes |
| `0x3cdd40` | INT123_safe_realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e11a8` | mpg123_store_utf8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e12b4` | mpg123_store_utf8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ef05c` | LoadData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3514` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d35e0` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3a10` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3320` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3460` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | <EXTERNAL>::realloc | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

