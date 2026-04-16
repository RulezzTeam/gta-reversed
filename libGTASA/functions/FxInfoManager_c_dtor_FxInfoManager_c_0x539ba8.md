# Function: `~FxInfoManager_c`

> **Qualified Name:** `FxInfoManager_c::~FxInfoManager_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x539ba8` |
| **Signature** | `void ~FxInfoManager_c(FxInfoManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoManager_c` |
| **Class** | `FxInfoManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x539ba8` .. `0x539bab` |

## Function Metadata

**Comment:**

fxInfo.cpp:83
DWARF DIE: 77303d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~FxInfoManager_c(FxInfoManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x539ba8
 * Qualified namespace: FxInfoManager_c
 * Class / struct (namespace): FxInfoManager_c
 * Signature: void ~FxInfoManager_c(FxInfoManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FxInfoManager_c * | FxInfoManager_c
 */

/* fxInfo.cpp:83
   DWARF DIE: 77303d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~FxInfoManager_c(FxInfoManager_c * this) */

void __thiscall FxInfoManager_c::~FxInfoManager_c(FxInfoManager_c *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x539ba8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInfoManager_c * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x539ba8 | — |
| stmt_0 | StmtNode | return | 0x539ba8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x539ba8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x539ba8\n0x539ba8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x539ba8 | 0x539ba8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x539ba8\n0x539bab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x539ba8 | 0x539bab | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxInfoManager_c["~FxInfoManager_c"]
    _FxInfoManager_c_caller["~FxInfoManager_c"]
    _FxInfoManager_c_caller --> _FxInfoManager_c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~FxInfoManager_c` | `FxInfoManager_c` | `0x3218a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941d00` | — | — | DATA | No | Yes |
| `0x3218ac` | FxInfoManager_c::~FxInfoManager_c | FxInfoManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873630` | — | — | INDIRECTION | No | Yes |
| `0x8bc1c0` | — | — | DATA | No | Yes |

## Class Context: `FxInfoManager_c`

```mermaid
classDiagram
    class FxInfoManager_c {
        int32 m_numFxInfos
        FxInfo_c * * m_fxInfoPtrs
        int8 m_movementOffset
        int8 m_renderOffset
        ProcessRenderInfo()
        ProcessMovementInfo()
        AddFxInfo()
        ~FxInfoManager_c()
        ProcessEmissionInfo()
    }
    note "No inheritance relations found"
```

