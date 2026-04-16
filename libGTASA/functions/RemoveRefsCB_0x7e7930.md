# Function: `RemoveRefsCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e7930` |
| **Signature** | `RpAtomic * RemoveRefsCB(RpAtomic * pAtomic, void * data)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7e7930` .. `0x7e7957` |

## Function Metadata

**Comment:**

specialfx.cpp:2979
DWARF DIE: 12916eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e7930
 * Signature: RpAtomic * RemoveRefsCB(RpAtomic * pAtomic, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetModelInfo @ 0x3261f0 | CVisibilityPlugins
 * CALLEE: RemoveRef @ 0x31e630 | CBaseModelInfo
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: void * | void
 */

/* specialfx.cpp:2979
   DWARF DIE: 12916eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * RemoveRefsCB(RpAtomic *pAtomic,void *data)

{
  CBaseModelInfo *this;
  
  this = CVisibilityPlugins::GetModelInfo(pAtomic);
  CBaseModelInfo::RemoveRef(this);
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e7940` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3261f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x7e7944` | **CALL** | `` | `(ram, 0x31e630, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x7e794c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x7e7954` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 18 | 27 | 9 |
| this | (register, 0x4000, 8) | ? | — | 18 | 20 | 2 |
| data | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| this | CBaseModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e7930 | — |
| stmt_0 | StmtNode | call | 0x7e7940 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3261f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7e7944 | 1 |
| expr_3 | ExprNode | None (ram, 0x31e630, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e794c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x7e7954 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e7940 | (register, 0x4000, 8) = (ram, 0x3261f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3261f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x7e7944 | (ram, 0x31e630, 8)((register, 0x4000, 8)) |  | (ram, 0x31e630, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x7e794c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x7e7954 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7930\n0x7e7954"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e7930 | 0x7e7954 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7930\n0x7e7957"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e7930 | 0x7e7957 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3261f0, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveRefsCB["RemoveRefsCB"]
    GetModelInfo_callee["GetModelInfo"]
    RemoveRefsCB -->|"call"| GetModelInfo_callee
    RemoveRef_callee["RemoveRef"]
    RemoveRefsCB -->|"call"| RemoveRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetModelInfo` | `CVisibilityPlugins` | `0x3261f0` | `0x7e7940` | No | Yes | GetModelInfo |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x7e7944` | No | Yes | RemoveRef |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f968` | — | — | DATA | No | Yes |
| `0x886cc0` | — | — | INDIRECTION | No | Yes |
| `0x90c718` | — | — | DATA | No | Yes |
| `0x7e795c` | RemoveRefsForAtomic | — | PARAM | No | Yes |
| `0x7e4574` | C3dMarkers::Shutdown | C3dMarkers | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RemoveRefsCB | — | WRITE | Yes | Yes |
