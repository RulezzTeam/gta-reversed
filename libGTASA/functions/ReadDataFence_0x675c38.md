# Function: `ReadDataFence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675c38` |
| **Signature** | `void ReadDataFence(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x675c38` .. `0x675c77` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:141
DWARF DIE: cdcb03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x675c38
 * Signature: void ReadDataFence(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* savegame_overlay.cpp:141
   DWARF DIE: cdcb03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ReadDataFence(void)

{
  bool bVar1;
  undefined1[4] auStack_24 [4];
  
                    /* Unresolved local var: short testDataFence@[???]
                       Unresolved local var: bool lastUseDataFence@[???] */
  bVar1 = UseDataFence;
                    /* Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
  UseDataFence = false;
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_24,2);
  UseDataFence = bVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x675c38` | **COPY** | `(unique, 0x10000019, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x675c50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x675c5c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x675c60` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 4 | `0x675c60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x675c64` | **COPY** | `(ram, 0xd88608, 1)` | `(unique, 0x10000019, 1)` | Direct copy/assignment of a value |
| 6 | `0x675c74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x675c74` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x10000019, 1) | ? | — | 42 | 92 | 50 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x675c38 | — |
| stmt_0 | StmtNode | assignment | 0x675c38 | 0 |
| expr_1 | ExprNode | (unique, 0x10000019, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x675c50 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x675c5c | 2 |
| expr_5 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | call | 0x675c60 | 3 |
| expr_7 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x675c60 | 4 |
| expr_9 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x675c64 | 5 |
| expr_11 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000019, 1) | — | — |
| stmt_12 | StmtNode | return | 0x675c74 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x675c74 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x675c38 | (unique, 0x10000019, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000019, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x675c50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 2 | 0x675c5c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x675c60 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 4 | 0x675c60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x27, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x27, 4) | inferred |
| 5 | 0x675c64 | (ram, 0xd88608, 1) = copy((unique, 0x10000019, 1)) | (ram, 0xd88608, 1) | (unique, 0x10000019, 1) | inferred |
| 6 | 0x675c74 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x675c74 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x675c38\n0x675c74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675c38 | 0x675c74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x675c38\n0x675c77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x675c38 | 0x675c77 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReadDataFence["ReadDataFence"]
    ReadDataFence_caller["ReadDataFence"]
    ReadDataFence_caller --> ReadDataFence
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    ReadDataFence -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReadDataFence` | `—` | `0x323160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x675c60` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942960` | — | — | DATA | No | Yes |
| `0x32316c` | ReadDataFence | — | COMPUTED_CALL | Yes | Yes |
| `0x87bf28` | — | — | INDIRECTION | No | Yes |
| `0x8deed0` | — | — | DATA | No | Yes |
