# Function: `ForceVehiclePipeOnAtomicCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6511bc` |
| **Signature** | `RpAtomic * ForceVehiclePipeOnAtomicCB(RpAtomic * pAtomic, void * data)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6511bc` .. `0x6511df` |

## Function Metadata

**Comment:**

CutsceneObject.cpp:83
DWARF DIE: bf2c47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6511bc
 * Signature: RpAtomic * ForceVehiclePipeOnAtomicCB(RpAtomic * pAtomic, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CustomCarPipeAtomicSetup @ 0x3223b0 | CCarFXRenderer
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 */

/* CutsceneObject.cpp:83
   DWARF DIE: bf2c47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * ForceVehiclePipeOnAtomicCB(RpAtomic *pAtomic,void *data)

{
  CCarFXRenderer::CustomCarPipeAtomicSetup(pAtomic);
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6511cc` | **CALL** | `` | `(ram, 0x3223b0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x6511d4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x6511dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4008, 8) | ? | — | — | — | — |
| pAtomic | (register, 0x4000, 8) | ? | — | 18 | 25 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6511bc | — |
| stmt_0 | StmtNode | call | 0x6511cc | 0 |
| expr_1 | ExprNode | None (ram, 0x3223b0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6511d4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6511dc | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6511cc | (ram, 0x3223b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3223b0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x6511d4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x6511dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6511bc\n0x6511dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6511bc | 0x6511dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6511bc\n0x6511df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6511bc | 0x6511df | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3223b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ForceVehiclePipeOnAtomicCB["ForceVehiclePipeOnAtomicCB"]
    CustomCarPipeAtomicSetup_callee["CustomCarPipeAtomicSetup"]
    ForceVehiclePipeOnAtomicCB -->|"call"| CustomCarPipeAtomicSetup_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CustomCarPipeAtomicSetup` | `CCarFXRenderer` | `0x3223b0` | `0x6511cc` | No | Yes | CustomCarPipeAtomicSetup |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b310` | — | — | INDIRECTION | No | Yes |
| `0x8dba00` | — | — | DATA | No | Yes |
| `0x650d84` | CCutsceneObject::SetModelIndex | CCutsceneObject | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ForceVehiclePipeOnAtomicCB | — | WRITE | Yes | Yes |
