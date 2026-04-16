# Function: `CloneAtomicToFrameCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5f10` |
| **Signature** | `RwObject * CloneAtomicToFrameCB(RwObject * pObject, void * pData)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x6a5f10` .. `0x6a5f6b` |

## Function Metadata

**Comment:**

PedFight.cpp:220
DWARF DIE: d8a837
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5f10
 * Signature: RwObject * CloneAtomicToFrameCB(RwObject * pObject, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicClone @ 0x3273a0 | (global)
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: RpClumpAddAtomic @ 0x31ae20 | (global)
 * CALLEE: SetAtomicRenderCallback @ 0x32b420 | CVisibilityPlugins
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwObject * | RwObject
 * TYPE: void * | void
 */

/* PedFight.cpp:220
   DWARF DIE: d8a837
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwObject * CloneAtomicToFrameCB(RwObject *pObject,void *pData)

{
  RpAtomic *atomic;
  
                    /* Unresolved local var: RpAtomic * pCurrentAtomic@[???] */
  atomic = RpAtomicClone((RpAtomic *)pObject);
  RpAtomicSetFrame(atomic,pData);
  RpClumpAddAtomic(pNastyClump,atomic);
  CVisibilityPlugins::SetAtomicRenderCallback(atomic,(RpAtomicCallBackRender)0x0);
  return pObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5f28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273a0, 8), (unique, 0x10000024, 8)` | Direct function call |
| 1 | `0x6a5f28` | **INDIRECT** | `(ram, 0xd89c10, 8)` | `(ram, 0xd89c10, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6a5f28` | **CAST** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x6a5f34` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 4 | `0x6a5f34` | **INDIRECT** | `(ram, 0xd89c10, 8)` | `(ram, 0xd89c10, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6a5f48` | **CALL** | `` | `(ram, 0x31ae20, 8), (ram, 0xd89c10, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x6a5f48` | **INDIRECT** | `(ram, 0xd89c10, 8)` | `(ram, 0xd89c10, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6a5f54` | **CALL** | `` | `(ram, 0x32b420, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 8 | `0x6a5f54` | **INDIRECT** | `(ram, 0xd89c10, 8)` | `(ram, 0xd89c10, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6a5f58` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x6a5f68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x6a5f68` | **COPY** | `(ram, 0xd89c10, 8)` | `(ram, 0xd89c10, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 25 | 41 | 16 |
| pObject | (register, 0x4000, 8) | ? | — | 42 | 122 | 80 |
| pData | (register, 0x4008, 8) | ? | — | 29 | 29 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | RwObject * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| pObject | RwObject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5f10 | — |
| stmt_0 | StmtNode | call | 0x6a5f28 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3273a0, 8), (unique, 0x10000024, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a5f28 | 1 |
| expr_3 | ExprNode | (ram, 0xd89c10, 8) (ram, 0xd89c10, 8), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a5f28 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6a5f34 | 3 |
| expr_7 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a5f34 | 4 |
| expr_9 | ExprNode | (ram, 0xd89c10, 8) (ram, 0xd89c10, 8), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | call | 0x6a5f48 | 5 |
| expr_11 | ExprNode | None (ram, 0x31ae20, 8), (ram, 0xd89c10, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a5f48 | 6 |
| expr_13 | ExprNode | (ram, 0xd89c10, 8) (ram, 0xd89c10, 8), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | call | 0x6a5f54 | 7 |
| expr_15 | ExprNode | None (ram, 0x32b420, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a5f54 | 8 |
| expr_17 | ExprNode | (ram, 0xd89c10, 8) (ram, 0xd89c10, 8), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a5f58 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x6a5f68 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a5f68 | 11 |
| expr_23 | ExprNode | (ram, 0xd89c10, 8) (ram, 0xd89c10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5f28 | (register, 0x4000, 8) = (ram, 0x3273a0, 8)((unique, 0x10000024, 8)) | (register, 0x4000, 8) | (ram, 0x3273a0, 8), (unique, 0x10000024, 8) | inferred |
| 1 | 0x6a5f28 | (ram, 0xd89c10, 8) = indirect((ram, 0xd89c10, 8), (const, 0x19, 4)) | (ram, 0xd89c10, 8) | (ram, 0xd89c10, 8), (const, 0x19, 4) | inferred |
| 2 | 0x6a5f28 | (unique, 0x10000024, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x6a5f34 | (ram, 0x323750, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 4 | 0x6a5f34 | (ram, 0xd89c10, 8) = indirect((ram, 0xd89c10, 8), (const, 0x1d, 4)) | (ram, 0xd89c10, 8) | (ram, 0xd89c10, 8), (const, 0x1d, 4) | inferred |
| 5 | 0x6a5f48 | (ram, 0x31ae20, 8)((ram, 0xd89c10, 8), (register, 0x4000, 8)) |  | (ram, 0x31ae20, 8), (ram, 0xd89c10, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6a5f48 | (ram, 0xd89c10, 8) = indirect((ram, 0xd89c10, 8), (const, 0x25, 4)) | (ram, 0xd89c10, 8) | (ram, 0xd89c10, 8), (const, 0x25, 4) | inferred |
| 7 | 0x6a5f54 | (ram, 0x32b420, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x32b420, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6a5f54 | (ram, 0xd89c10, 8) = indirect((ram, 0xd89c10, 8), (const, 0x29, 4)) | (ram, 0xd89c10, 8) | (ram, 0xd89c10, 8), (const, 0x29, 4) | inferred |
| 9 | 0x6a5f58 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x6a5f68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x6a5f68 | (ram, 0xd89c10, 8) = copy((ram, 0xd89c10, 8)) | (ram, 0xd89c10, 8) | (ram, 0xd89c10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5f10\n0x6a5f68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5f10 | 0x6a5f68 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5f10\n0x6a5f6b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5f10 | 0x6a5f6b | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | RwObject * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3273a0, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x31ae20, 8) |
| call_arg | callee: (ram, 0x32b420, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CloneAtomicToFrameCB["CloneAtomicToFrameCB"]
    RpAtomicClone_callee["RpAtomicClone"]
    CloneAtomicToFrameCB -->|"call"| RpAtomicClone_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    CloneAtomicToFrameCB -->|"call"| RpAtomicSetFrame_callee
    RpClumpAddAtomic_callee["RpClumpAddAtomic"]
    CloneAtomicToFrameCB -->|"call"| RpClumpAddAtomic_callee
    SetAtomicRenderCallback_callee["SetAtomicRenderCallback"]
    CloneAtomicToFrameCB -->|"call"| SetAtomicRenderCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicClone` | `—` | `0x3273a0` | `0x6a5f28` | No | Yes | RpAtomicClone |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x6a5f34` | No | Yes | RpAtomicSetFrame |
| `RpClumpAddAtomic` | `—` | `0x31ae20` | `0x6a5f48` | No | Yes | RpClumpAddAtomic |
| `SetAtomicRenderCallback` | `CVisibilityPlugins` | `0x32b420` | `0x6a5f54` | No | Yes | SetAtomicRenderCallback |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94afc8` | — | — | DATA | No | Yes |
| `0x87d240` | — | — | INDIRECTION | No | Yes |
| `0x8e3dd0` | — | — | DATA | No | Yes |
| `0x6a5fac` | RecurseFrameChildrenToCloneCB | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CloneAtomicToFrameCB | — | WRITE | Yes | Yes |
