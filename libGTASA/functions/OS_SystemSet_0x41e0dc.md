# Function: `OS_SystemSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41e0dc` |
| **Signature** | `void OS_SystemSet(OSDeviceChip chip, OSDeviceForm form, OSDefinedDevice device)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x41e0dc` .. `0x41e0df` |

## Function Metadata

**Comment:**

ANDMain.cpp:44
DWARF DIE: 23a31a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41e0dc
 * Signature: void OS_SystemSet(OSDeviceChip chip, OSDeviceForm form, OSDefinedDevice device)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: OSDeviceChip | OSDeviceChip
 * TYPE: OSDeviceForm | OSDeviceForm
 * TYPE: OSDefinedDevice | OSDefinedDevice
 */

/* ANDMain.cpp:44
   DWARF DIE: 23a31a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void OS_SystemSet(OSDeviceChip chip,OSDeviceForm form,OSDefinedDevice device)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41e0dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| chip | (register, 0x4000, 4) | ? | — | — | — | — |
| form | (register, 0x4008, 4) | ? | — | — | — | — |
| device | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| chip | OSDeviceChip | 1 |
| form | OSDeviceForm | 1 |
| device | OSDefinedDevice | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41e0dc | — |
| stmt_0 | StmtNode | return | 0x41e0dc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41e0dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41e0dc\n0x41e0dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41e0dc | 0x41e0dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41e0dc\n0x41e0df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41e0dc | 0x41e0df | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | chip | OSDeviceChip |
| parameter | form | OSDeviceForm |
| parameter | device | OSDefinedDevice |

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
| `0x86d060` | — | — | INDIRECTION | No | Yes |
| `0x8a11f0` | — | — | DATA | No | Yes |
