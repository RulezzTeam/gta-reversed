# Function: `RemoveObjectsCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b0e34` |
| **Signature** | `RwFrame * RemoveObjectsCB(RwFrame * pFrame, void * pData)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7b0e34` .. `0x7b0e7b` |

## Function Metadata

**Comment:**

Vehicle.cpp:8027
DWARF DIE: 11cd19b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b0e34
 * Signature: RwFrame * RemoveObjectsCB(RwFrame * pFrame, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: void * | void
 * TYPE: RwFrame * | RwFrame
 */

/* Vehicle.cpp:8027
   DWARF DIE: 11cd19b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * RemoveObjectsCB(RwFrame *pFrame,void *pData)

{
  RwFrameForAllObjects(pFrame,RemoveObjectsCB,pData);
  RwFrameForAllChildren(pFrame,RemoveObjectsCB,pData);
  return pFrame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b0e54` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (...` | Direct function call |
| 1 | `0x7b0e54` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x7b0da4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b0e68` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000001a, 8), (...` | Direct function call |
| 3 | `0x7b0e68` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x7b0e34, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b0e70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x7b0e78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 26 | 33 | 7 |
| pFrame | (register, 0x4000, 8) | ? | — | 26 | 40 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pFrame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFrame | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b0e34 | — |
| stmt_0 | StmtNode | call | 0x7b0e54 | 0 |
| expr_1 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x7b0e54 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x7b0da4, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7b0e68 | 2 |
| expr_5 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000001a, 8), (reg... | — | — |
| stmt_6 | StmtNode | assignment | 0x7b0e68 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x7b0e34, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b0e70 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x7b0e78 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b0e54 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x10000012, 8), (register, 0x4008, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000012, 8),... | inferred |
| 1 | 0x7b0e54 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0da4, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x7b0da4, 8) | inferred |
| 2 | 0x7b0e68 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x1000001a, 8), (register, 0x4008, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000001a, 8),... | inferred |
| 3 | 0x7b0e68 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0e34, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x7b0e34, 8) | inferred |
| 4 | 0x7b0e70 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x7b0e78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0e34\n0x7b0e78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b0e34 | 0x7b0e78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0e34\n0x7b0e7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b0e34 | 0x7b0e7b | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveObjectsCB["RemoveObjectsCB"]
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    RemoveObjectsCB -->|"call"| RwFrameForAllObjects_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    RemoveObjectsCB -->|"call"| RwFrameForAllChildren_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7b0e54` | No | Yes | RwFrameForAllObjects |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x7b0e68` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ffe0` | — | — | DATA | No | Yes |
| `0x885b00` | — | — | INDIRECTION | No | Yes |
| `0x9075b0` | — | — | DATA | No | Yes |
| `0x7b0c5c` | CVehicle::RemoveReplacementUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b0e5c` | RemoveObjectsCB | — | PARAM | No | Yes |
| `0x7b03d8` | CVehicle::AddReplacementUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b0980` | CVehicle::RemoveVehicleUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b07b4` | CVehicle::RemoveVehicleUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b083c` | CVehicle::RemoveVehicleUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b089c` | CVehicle::RemoveVehicleUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b08f4` | CVehicle::RemoveVehicleUpgrade | CVehicle | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RemoveObjectsCB | — | WRITE | Yes | Yes |
