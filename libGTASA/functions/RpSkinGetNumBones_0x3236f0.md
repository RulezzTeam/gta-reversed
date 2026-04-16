# Function: `RpSkinGetNumBones`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3236f0` |
| **Signature** | `RwUInt32 RpSkinGetNumBones(RpSkin * skin)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3236f0` .. `0x3236ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3236f0
 * Signature: RwUInt32 RpSkinGetNumBones(RpSkin * skin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpSkinGetNumBones @ 0x35e24c | (global)
 * TYPE: RpSkin * | RpSkin
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RwUInt32 RpSkinGetNumBones(RpSkin *skin)

{
  RwUInt32 RVar1;
  
  RVar1 = RpSkinGetNumBones(skin);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3236fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x35e24c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3236fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3236fc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| skin | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| skin | RpSkin * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3236f0 | — |
| stmt_0 | StmtNode | call | 0x3236fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x35e24c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3236fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3236fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3236fc | (register, 0x4000, 4) = (ram, 0x35e24c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x35e24c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3236fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3236fc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3236f0\n0x3236fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3236f0 | 0x3236fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3236f0\n0x3236ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3236f0 | 0x3236ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | skin | RpSkin * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35e24c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpSkinGetNumBones["RpSkinGetNumBones"]
    RpAnimBlendClumpInit_caller["RpAnimBlendClumpInit"]
    RpAnimBlendClumpInit_caller --> RpSkinGetNumBones
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> RpSkinGetNumBones
    SkinGetBonePositionsToTable_caller["SkinGetBonePositionsToTable"]
    SkinGetBonePositionsToTable_caller --> RpSkinGetNumBones
    SkinSetBonePositions_caller["SkinSetBonePositions"]
    SkinSetBonePositions_caller --> RpSkinGetNumBones
    SkinGetBonePositions_caller["SkinGetBonePositions"]
    SkinGetBonePositions_caller --> RpSkinGetNumBones
    RpSkinGetNumBones_callee["RpSkinGetNumBones"]
    RpSkinGetNumBones -->|"call"| RpSkinGetNumBones_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpInit` | `—` | `0x56a7d4` |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `SkinGetBonePositionsToTable` | `—` | `0x7f58ac` |
| `SkinSetBonePositions` | `—` | `0x7f57e8` |
| `SkinGetBonePositions` | `—` | `0x7f563c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpSkinGetNumBones` | `—` | `0x35e24c` | `0x3236fc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56a82c` | RpAnimBlendClumpInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642a4c` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f56d0` | SkinGetBonePositions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f584c` | SkinSetBonePositions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5928` | SkinGetBonePositionsToTable | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RpSkinGetNumBones | — | DATA | Yes | Yes |
