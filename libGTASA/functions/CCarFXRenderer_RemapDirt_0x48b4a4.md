# Function: `RemapDirt`

> **Qualified Name:** `CCarFXRenderer::RemapDirt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b4a4` |
| **Signature** | `void RemapDirt(CVehicleModelInfo * pModelInfo, UInt32 dirtLevel)` |
| **Return Type** | `void` |
| **Namespace** | `CCarFXRenderer` |
| **Class** | `CCarFXRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x48b4a4` .. `0x48b4f3` |

## Function Metadata

**Comment:**

CarFXRenderer.cpp:311
DWARF DIE: 449840
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b4a4
 * Qualified namespace: CCarFXRenderer
 * Class / struct (namespace): CCarFXRenderer
 * Signature: void RemapDirt(CVehicleModelInfo * pModelInfo, UInt32 dirtLevel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMaterialSetTexture @ 0x318fe0 | (global)
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: long | long
 */

/* CarFXRenderer.cpp:311
   DWARF DIE: 449840
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarFXRenderer::RemapDirt(CVehicleModelInfo *pModelInfo,UInt32 dirtLevel)

{
  RpMaterial *material;
  long lVar1;
  
  lVar1 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpMaterial * pMaterial@[???] */
    material = *(RpMaterial **)((long)pModelInfo->m_aDirtMaterials + lVar1);
    if (material != (RpMaterial *)0x0) {
      RpMaterialSetTexture(material,ms_aDirtTextures[dirtLevel]);
    }
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x200);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b4bc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x48b4c0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x48b4c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x48b4c8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x48b4c8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48b4c8` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (register, 0x4098, 8)` | Integer addition |
| 6 | `0x48b4c8` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 7 | `0x48b4c8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 8 | `0x48b4cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x48b4cc` | **CBRANCH** | `` | `(ram, 0x48b4d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x48b4d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x48b4d0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9eab48, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x48b4d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000012, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x48b4d4` | **CALL** | `` | `(ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 14 | `0x48b4d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer addition |
| 15 | `0x48b4dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x200, 8)` | Integer inequality comparison (!=) |
| 16 | `0x48b4e0` | **CBRANCH** | `` | `(ram, 0x48b4c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x48b4f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dirtLevel | (register, 0x4008, 4) | ? | — | 29 | 29 | 0 |
| pModelInfo | (register, 0x4000, 8) | ? | — | 167 | 167 | 0 |
| material | (register, 0x4000, 8) | ? | — | 41 | 50 | 9 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 54 | 140 | 86 |
| lVar1 | (register, 0x4098, 8) | ? | — | 54 | 168 | 114 |
| lVar1 | (register, 0x4098, 8) | ? | — | 28 | 140 | 112 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dirtLevel | typedef UInt32 dword | 1 |
| pModelInfo | CVehicleModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | 0x48b4c8 | INT_ADD@0x48b4c8, INT_ADD@0x48b4d8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b4a4 | — |
| block_1 | BlockNode | B1 | 0x48b4c8 | — |
| block_2 | BlockNode | B2 | 0x48b4d0 | — |
| block_3 | BlockNode | B3 | 0x48b4d8 | — |
| block_4 | BlockNode | B4 | 0x48b4e4 | — |
| stmt_0 | StmtNode | assignment | 0x48b4bc | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48b4c0 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | load | 0x48b4c8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48b4c8 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48b4c8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x438, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48b4c8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (register, 0x4098, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48b4c8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48b4c8 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48b4cc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x48b4cc | 9 |
| expr_19 | ExprNode | None (ram, 0x48b4d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x48b4d0 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48b4d0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x9eab48, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48b4d0 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000012, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | call | 0x48b4d4 | 13 |
| expr_27 | ExprNode | None (ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48b4d8 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48b4dc | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x200, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x48b4e0 | 16 |
| expr_33 | ExprNode | None (ram, 0x48b4c8, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | return | 0x48b4f0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b4bc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x48b4c0 | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x48b4c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x48b4c8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x48b4c8 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x438, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x438, 8) | inferred |
| 5 | 0x48b4c8 | (unique, 0x1000004a, 8) = (unique, 0x10000042, 8) + (register, 0x4098, 8) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (register, 0x4098, 8) | exact |
| 6 | 0x48b4c8 | (unique, 0x10000042, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000002a, 8) | inferred |
| 7 | 0x48b4c8 | (unique, 0xe300, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004a, 8) | inferred |
| 8 | 0x48b4cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x48b4cc | if ((unique, 0x31600, 1)) goto (ram, 0x48b4d8, 1) |  | (ram, 0x48b4d8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x48b4d0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x48b4d0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9eab48, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9eab48, 8) | inferred |
| 12 | 0x48b4d0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000012, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000012, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 13 | 0x48b4d4 | (ram, 0x318fe0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x48b4d8 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8) | exact |
| 15 | 0x48b4dc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x200, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x200, 8) | inferred |
| 16 | 0x48b4e0 | if ((register, 0x108, 1)) goto (ram, 0x48b4c8, 1) |  | (ram, 0x48b4c8, 1), (register, 0x108, 1) | inferred |
| 17 | 0x48b4f0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x48b4a4\n0x48b4c4"]
    BB1["Block 1\n0x48b4c8\n0x48b4cc"]
    BB2["Block 2\n0x48b4d0\n0x48b4d4"]
    BB3["Block 3\n0x48b4d8\n0x48b4e0"]
    BB4["Block 4\n0x48b4e4\n0x48b4f0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b4a4 | 0x48b4c4 | 0 | 1 |
| 1 | 0x48b4c8 | 0x48b4cc | 2 | 2 |
| 2 | 0x48b4d0 | 0x48b4d4 | 1 | 1 |
| 3 | 0x48b4d8 | 0x48b4e0 | 2 | 2 |
| 4 | 0x48b4e4 | 0x48b4f0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x48b4a4\n0x48b4c7"]
    BB1["Block 1\n0x48b4c8\n0x48b4cf"]
    BB2["Block 2\n0x48b4d0\n0x48b4d7"]
    BB3["Block 3\n0x48b4d8\n0x48b4e3"]
    BB4["Block 4\n0x48b4e4\n0x48b4f3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b4a4 | 0x48b4c7 | 9 |
| 1 | 0x48b4c8 | 0x48b4cf | 2 |
| 2 | 0x48b4d0 | 0x48b4d7 | 2 |
| 3 | 0x48b4d8 | 0x48b4e3 | 3 |
| 4 | 0x48b4e4 | 0x48b4f3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dirtLevel | typedef UInt32 dword |
| parameter | pModelInfo | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x318fe0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemapDirt["RemapDirt"]
    RemapDirt_caller["RemapDirt"]
    RemapDirt_caller --> RemapDirt
    RpMaterialSetTexture_callee["RpMaterialSetTexture"]
    RemapDirt -->|"call"| RpMaterialSetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemapDirt` | `CCarFXRenderer` | `0x32c730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMaterialSetTexture` | `—` | `0x318fe0` | `0x48b4d4` | No | Yes | RpMaterialSetTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947448` | — | — | DATA | No | Yes |
| `0x32c73c` | CCarFXRenderer::RemapDirt | CCarFXRenderer | COMPUTED_CALL | Yes | Yes |
| `0x8703c8` | — | — | INDIRECTION | No | Yes |
| `0x8ae670` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCarFXRenderer::RemapDirt | CCarFXRenderer | WRITE | Yes | Yes |

## Class Context: `CCarFXRenderer`

```mermaid
classDiagram
    class CCarFXRenderer {
        undefined ?
        InitialiseDirtTexture()
        SetCustomFXAtomicRenderPipelinesVMICB()
        SetFxEnvMapLightMult()
        IsCCPCPipelineAttached()
        RegisterPlugins()
    }
    note "No inheritance relations found"
```

