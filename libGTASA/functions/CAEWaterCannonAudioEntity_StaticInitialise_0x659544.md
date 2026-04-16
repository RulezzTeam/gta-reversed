# Function: `StaticInitialise`

> **Qualified Name:** `CAEWaterCannonAudioEntity::StaticInitialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659544` |
| **Signature** | `void StaticInitialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWaterCannonAudioEntity` |
| **Class** | `CAEWaterCannonAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x659544` .. `0x659547` |

## Function Metadata

**Comment:**

AudioEngineInit_overlay.cpp:713
DWARF DIE: c22717
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x659544
 * Qualified namespace: CAEWaterCannonAudioEntity
 * Class / struct (namespace): CAEWaterCannonAudioEntity
 * Signature: void StaticInitialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* AudioEngineInit_overlay.cpp:713
   DWARF DIE: c22717
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CAEWaterCannonAudioEntity::StaticInitialise(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x659544` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x659544 | — |
| stmt_0 | StmtNode | return | 0x659544 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x659544 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x659544\n0x659544"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x659544 | 0x659544 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x659544\n0x659547"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x659544 | 0x659547 | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b5a0` | — | — | INDIRECTION | No | Yes |
| `0x8dc4d8` | — | — | DATA | No | Yes |

## Class Context: `CAEWaterCannonAudioEntity`

```mermaid
classDiagram
    class CAEWaterCannonAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        ClearSplashInfo()
        SetSplashInfo()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f860`
