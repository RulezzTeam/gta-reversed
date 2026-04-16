# Function: `Load`

> **Qualified Name:** `FxInfoSelfLit_c::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53c364` |
| **Signature** | `void Load(FxInfoSelfLit_c * this, u_native fileId, int32 version)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoSelfLit_c` |
| **Class** | `FxInfoSelfLit_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x53c364` .. `0x53c367` |

## Function Metadata

**Comment:**

fxInfo.cpp:2222
DWARF DIE: 777bb5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Load(FxInfoSelfLit_c * this, u_native fileId, int32 version)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53c364
 * Qualified namespace: FxInfoSelfLit_c
 * Class / struct (namespace): FxInfoSelfLit_c
 * Signature: void Load(FxInfoSelfLit_c * this, u_native fileId, int32 version)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: FxInfoSelfLit_c * | FxInfoSelfLit_c
 */

/* fxInfo.cpp:2222
   DWARF DIE: 777bb5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Load(FxInfoSelfLit_c * this, u_native fileId, int32 version) */

void __thiscall FxInfoSelfLit_c::Load(FxInfoSelfLit_c *this,u_native fileId,int32 version)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53c364` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| version | (register, 0x4010, 4) | ? | — | — | — | — |
| fileId | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| version | typedef int32 sdword | 1 |
| fileId | typedef u_native ulong | 1 |
| this | FxInfoSelfLit_c * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53c364 | — |
| stmt_0 | StmtNode | return | 0x53c364 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53c364 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53c364\n0x53c364"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53c364 | 0x53c364 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53c364\n0x53c367"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53c364 | 0x53c367 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | version | typedef int32 sdword |
| parameter | fileId | typedef u_native ulong |
| parameter | this | FxInfoSelfLit_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873918` | — | — | INDIRECTION | No | Yes |
| `0x8bccd8` | — | — | DATA | No | Yes |
| `0x92c988` | — | — | DATA | No | Yes |

## Class Context: `FxInfoSelfLit_c`

```mermaid
classDiagram
    class FxInfoSelfLit_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoU255_c m_interpInfo
        FxInfoSelfLit_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoSelfLit_c()
        virtual ~FxInfoSelfLit_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c968`
