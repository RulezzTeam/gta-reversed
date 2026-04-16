# Function: `qsort`

> **Qualified Name:** `<EXTERNAL>::qsort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327280` |
| **Signature** | `void qsort(void * __base, size_t __nmemb, size_t __size, __compar_fn_t __compar)` |
| **Return Type** | `void` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327280` .. `0x32728f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327280
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void qsort(void * __base, size_t __nmemb, size_t __size, __compar_fn_t __compar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: qsort @ 0xe3e4d8 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef __compar_fn_t __compar_fn_t * | typedef __compar_fn_t __compar_fn_t
 * TYPE: void * | void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
  qsort(__base,__nmemb,__size,__compar);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32728c` | **CALL** | `` | `(ram, 0xe3e4d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32728c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __size | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| __compar | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| __base | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __nmemb | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __size | typedef size_t ulong | 1 |
| __compar | typedef __compar_fn_t __compar_fn_t * | 1 |
| __base | void * | 1 |
| __nmemb | typedef size_t ulong | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327280 | — |
| stmt_0 | StmtNode | call | 0x32728c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e4d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32728c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32728c | (ram, 0xe3e4d8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0xe3e4d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32728c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327280\n0x32728c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327280 | 0x32728c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327280\n0x32728f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327280 | 0x32728f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __size | typedef size_t ulong |
| parameter | __compar | typedef __compar_fn_t __compar_fn_t * |
| parameter | __base | void * |
| parameter | __nmemb | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e4d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    qsort["qsort"]
    Update_caller["Update"]
    Update_caller --> qsort
    _rpMeshRead_caller["_rpMeshRead"]
    _rpMeshRead_caller --> qsort
    BuildMeshGenerateExhaustiveTriStrip_caller["BuildMeshGenerateExhaustiveTriStrip"]
    BuildMeshGenerateExhaustiveTriStrip_caller --> qsort
    RpGeometrySortByMaterial_caller["RpGeometrySortByMaterial"]
    RpGeometrySortByMaterial_caller --> qsort
    Initialize_caller["Initialize"]
    Initialize_caller --> qsort
    TriStripMeshGenerate_caller["TriStripMeshGenerate"]
    TriStripMeshGenerate_caller --> qsort
    RpBuildMeshGenerateTriStrip_caller["RpBuildMeshGenerateTriStrip"]
    RpBuildMeshGenerateTriStrip_caller --> qsort
    _rpTriListMeshGenerate_caller["_rpTriListMeshGenerate"]
    _rpTriListMeshGenerate_caller --> qsort
    SortRequests_caller["SortRequests"]
    SortRequests_caller --> qsort
    CWidgetList_caller["CWidgetList"]
    CWidgetList_caller --> qsort
    RenderEverythingBarRoads_caller["RenderEverythingBarRoads"]
    RenderEverythingBarRoads_caller --> qsort
    SortEntries_caller["SortEntries"]
    SortEntries_caller --> qsort
    SortEntries_caller["SortEntries"]
    SortEntries_caller --> qsort
    Alphebetize_caller["Alphebetize"]
    Alphebetize_caller --> qsort
    qsort_callee["qsort"]
    qsort -->|"call"| qsort_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CRealTimeShadowManager` | `0x7dcc30` |
| `_rpMeshRead` | `—` | `0x3bff1c` |
| `BuildMeshGenerateExhaustiveTriStrip` | `—` | `0x3c13fc` |
| `RpGeometrySortByMaterial` | `—` | `0x3c9124` |
| `Initialize` | `ZIPFile` | `0x42624c` |
| `TriStripMeshGenerate` | `—` | `0x3c03c4` |
| `RpBuildMeshGenerateTriStrip` | `—` | `0x3c3514` |
| `_rpTriListMeshGenerate` | `—` | `0x3c4690` |
| `SortRequests` | `—` | `0x496930` |
| `CWidgetList` | `CWidgetList` | `0x479390` |
| `RenderEverythingBarRoads` | `CRenderer` | `0x5f51ac` |
| `SortEntries` | `ZIPFile` | `0x426124` |
| `SortEntries` | `TextureDatabaseRuntime` | `0x386cf8` |
| `Alphebetize` | `CWidgetList` | `0x479930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `qsort` | `<EXTERNAL>` | `0xe3e4d8` | `0x32728c` | No | Yes | qsort |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47953c` | CWidgetList::CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x386ddc` | TextureDatabaseRuntime::SortEntries | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c01f0` | _rpMeshRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c045c` | TriStripMeshGenerate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c1494` | BuildMeshGenerateExhaustiveTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c359c` | RpBuildMeshGenerateTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c473c` | _rpTriListMeshGenerate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c92a0` | RpGeometrySortByMaterial | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4269f4` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479990` | CWidgetList::Alphebetize | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496a48` | SortRequests | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5650` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcd08` | CRealTimeShadowManager::Update | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4261b4` | ZIPFile::SortEntries | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | <EXTERNAL>::qsort | <EXTERNAL> | DATA | Yes | Yes |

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

