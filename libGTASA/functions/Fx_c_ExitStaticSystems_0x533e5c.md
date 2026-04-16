# Function: `ExitStaticSystems`

> **Qualified Name:** `Fx_c::ExitStaticSystems`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533e5c` |
| **Signature** | `void ExitStaticSystems(Fx_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x533e5c` .. `0x533f47` |

## Function Metadata

**Comment:**

fx.cpp:430
DWARF DIE: 7670aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ExitStaticSystems(Fx_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x533e5c
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void ExitStaticSystems(Fx_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DestroyFxSystem @ 0x31d8d0 | FxManager_c
 * TYPE: Fx_c * | Fx_c
 */

/* fx.cpp:430
   DWARF DIE: 7670aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ExitStaticSystems(Fx_c * this) */

void __thiscall Fx_c::ExitStaticSystems(Fx_c *this)

{
  FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysBlood);
  FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysBoatSplash);
  FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysBubble);
  FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysDebris);
  FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysSmoke);
  FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysGunshell);
  FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysSand);
  FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysSand2);
  FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysSmokeHuge);
  FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysSmoke2);
  FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysSpark);
  FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysSpark2);
  FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysSplash);
  FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysWake);
  FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysWaterSplash);
  FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysWheelDirt);
  FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysGlass);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x533e70` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000121, 8)` | Load value from memory address |
| 1 | `0x533e70` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x533e7c` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x10000099, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x533e7c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x533e80` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x533e80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x533e88` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x100000a1, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x533e88` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x533e8c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x533e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x533e94` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x100000a9, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x533e94` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x533e98` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x533e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x533ea0` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x100000b1, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x533ea0` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x533ea4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x533ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x533eac` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x100000b9, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x533eac` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x533eb0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x533eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x533eb8` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x100000c1, 8), (register, 0x4008, 8)` | Direct function call |
| 23 | `0x533eb8` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x533ebc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x533ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x533ec4` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x100000c9, 8), (register, 0x4008, 8)` | Direct function call |
| 27 | `0x533ec4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x533ec8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x533ec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x533ed0` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x100000d1, 8), (register, 0x4008, 8)` | Direct function call |
| 31 | `0x533ed0` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x533ed4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x533ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x533edc` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x100000d9, 8), (register, 0x4008, 8)` | Direct function call |
| 35 | `0x533edc` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x533ee0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x533ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x533ee8` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x100000e1, 8), (register, 0x4008, 8)` | Direct function call |
| 39 | `0x533ee8` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x533eec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x533eec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x533ef4` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x100000e9, 8), (register, 0x4008, 8)` | Direct function call |
| 43 | `0x533ef4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x533ef8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x533ef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x533f00` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x100000f1, 8), (register, 0x4008, 8)` | Direct function call |
| 47 | `0x533f00` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x533f04` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x533f04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x533f0c` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x100000f9, 8), (register, 0x4008, 8)` | Direct function call |
| 51 | `0x533f0c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x533f10` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x533f10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x533f18` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x10000101, 8), (register, 0x4008, 8)` | Direct function call |
| 55 | `0x533f18` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x533f1c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x533f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x533f24` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x10000109, 8), (register, 0x4008, 8)` | Direct function call |
| 59 | `0x533f24` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x533f28` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x533f28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x533f30` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x10000111, 8), (register, 0x4008, 8)` | Direct function call |
| 63 | `0x533f30` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x533f34` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x533f34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x533f44` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x10000119, 8), (register, 0x4008, 8)` | Direct function call |
| 67 | `0x533f44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 68 | `0x533f44` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 342 | 358 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 17

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x533e5c | — |
| stmt_0 | StmtNode | load | 0x533e70 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000121, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x533e70 | 1 |
| expr_3 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x533e7c | 2 |
| expr_5 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x10000099, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x533e7c | 3 |
| expr_7 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_8 | StmtNode | load | 0x533e80 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x533e80 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x533e88 | 6 |
| expr_13 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x100000a1, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x533e88 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_16 | StmtNode | load | 0x533e8c | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x533e8c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | call | 0x533e94 | 10 |
| expr_21 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x100000a9, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x533e94 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_24 | StmtNode | load | 0x533e98 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x533e98 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | call | 0x533ea0 | 14 |
| expr_29 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x100000b1, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x533ea0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_32 | StmtNode | load | 0x533ea4 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x533ea4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | call | 0x533eac | 18 |
| expr_37 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x100000b9, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x533eac | 19 |
| expr_39 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_40 | StmtNode | load | 0x533eb0 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x533eb0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | call | 0x533eb8 | 22 |
| expr_45 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x100000c1, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x533eb8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_48 | StmtNode | load | 0x533ebc | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x533ebc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | call | 0x533ec4 | 26 |
| expr_53 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x100000c9, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x533ec4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_56 | StmtNode | load | 0x533ec8 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x533ec8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | call | 0x533ed0 | 30 |
| expr_61 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x100000d1, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x533ed0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_64 | StmtNode | load | 0x533ed4 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x533ed4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_68 | StmtNode | call | 0x533edc | 34 |
| expr_69 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x100000d9, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x533edc | 35 |
| expr_71 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_72 | StmtNode | load | 0x533ee0 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x533ee0 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_76 | StmtNode | call | 0x533ee8 | 38 |
| expr_77 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x100000e1, 8), (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x533ee8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_80 | StmtNode | load | 0x533eec | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x533eec | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_84 | StmtNode | call | 0x533ef4 | 42 |
| expr_85 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x100000e9, 8), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x533ef4 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_88 | StmtNode | load | 0x533ef8 | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x533ef8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_92 | StmtNode | call | 0x533f00 | 46 |
| expr_93 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x100000f1, 8), (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x533f00 | 47 |
| expr_95 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_96 | StmtNode | load | 0x533f04 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x533f04 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_100 | StmtNode | call | 0x533f0c | 50 |
| expr_101 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x100000f9, 8), (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x533f0c | 51 |
| expr_103 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_104 | StmtNode | load | 0x533f10 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x533f10 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_108 | StmtNode | call | 0x533f18 | 54 |
| expr_109 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x10000101, 8), (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x533f18 | 55 |
| expr_111 | ExprNode | (unique, 0x10000101, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_112 | StmtNode | load | 0x533f1c | 56 |
| expr_113 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x533f1c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_116 | StmtNode | call | 0x533f24 | 58 |
| expr_117 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x10000109, 8), (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x533f24 | 59 |
| expr_119 | ExprNode | (unique, 0x10000109, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_120 | StmtNode | load | 0x533f28 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x533f28 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_124 | StmtNode | call | 0x533f30 | 62 |
| expr_125 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x10000111, 8), (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x533f30 | 63 |
| expr_127 | ExprNode | (unique, 0x10000111, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_128 | StmtNode | load | 0x533f34 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x533f34 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_132 | StmtNode | call | 0x533f44 | 66 |
| expr_133 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x10000119, 8), (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | return | 0x533f44 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x533f44 | 68 |
| expr_137 | ExprNode | (unique, 0x10000119, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x533e70 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000121, 8) | exact |
| 1 | 0x533e70 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x533e7c | (ram, 0x31d8d0, 8)((unique, 0x10000099, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x10000099, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x533e7c | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 4 | 0x533e80 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x533e80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x533e88 | (ram, 0x31d8d0, 8)((unique, 0x100000a1, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x100000a1, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x533e88 | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 8 | 0x533e8c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x533e8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x533e94 | (ram, 0x31d8d0, 8)((unique, 0x100000a9, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x100000a9, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x533e94 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 12 | 0x533e98 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x533e98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x533ea0 | (ram, 0x31d8d0, 8)((unique, 0x100000b1, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x100000b1, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x533ea0 | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 16 | 0x533ea4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x533ea4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x533eac | (ram, 0x31d8d0, 8)((unique, 0x100000b9, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x100000b9, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x533eac | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 20 | 0x533eb0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x533eb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x533eb8 | (ram, 0x31d8d0, 8)((unique, 0x100000c1, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x100000c1, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x533eb8 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 24 | 0x533ebc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x533ebc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 26 | 0x533ec4 | (ram, 0x31d8d0, 8)((unique, 0x100000c9, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x100000c9, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x533ec4 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 28 | 0x533ec8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x533ec8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 30 | 0x533ed0 | (ram, 0x31d8d0, 8)((unique, 0x100000d1, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x100000d1, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x533ed0 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 32 | 0x533ed4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x533ed4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 34 | 0x533edc | (ram, 0x31d8d0, 8)((unique, 0x100000d9, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x100000d9, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x533edc | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 36 | 0x533ee0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x533ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 38 | 0x533ee8 | (ram, 0x31d8d0, 8)((unique, 0x100000e1, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x100000e1, 8), (register, 0x4008, 8) | inferred |
| 39 | 0x533ee8 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 40 | 0x533eec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x533eec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 42 | 0x533ef4 | (ram, 0x31d8d0, 8)((unique, 0x100000e9, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x100000e9, 8), (register, 0x4008, 8) | inferred |
| 43 | 0x533ef4 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 44 | 0x533ef8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x533ef8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 46 | 0x533f00 | (ram, 0x31d8d0, 8)((unique, 0x100000f1, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x100000f1, 8), (register, 0x4008, 8) | inferred |
| 47 | 0x533f00 | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 48 | 0x533f04 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x533f04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 50 | 0x533f0c | (ram, 0x31d8d0, 8)((unique, 0x100000f9, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x100000f9, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x533f0c | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 52 | 0x533f10 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x533f10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 54 | 0x533f18 | (ram, 0x31d8d0, 8)((unique, 0x10000101, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x10000101, 8), (register, 0x4008, 8) | inferred |
| 55 | 0x533f18 | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 56 | 0x533f1c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x533f1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 58 | 0x533f24 | (ram, 0x31d8d0, 8)((unique, 0x10000109, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x10000109, 8), (register, 0x4008, 8) | inferred |
| 59 | 0x533f24 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 60 | 0x533f28 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x533f28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 62 | 0x533f30 | (ram, 0x31d8d0, 8)((unique, 0x10000111, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x10000111, 8), (register, 0x4008, 8) | inferred |
| 63 | 0x533f30 | (unique, 0x10000111, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000111, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 64 | 0x533f34 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x533f34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 66 | 0x533f44 | (ram, 0x31d8d0, 8)((unique, 0x10000119, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x10000119, 8), (register, 0x4008, 8) | inferred |
| 67 | 0x533f44 | return  |  | (const, 0x0, 8) | inferred |
| 68 | 0x533f44 | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x533e5c\n0x533f44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533e5c | 0x533f44 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x533e5c\n0x533f47"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x533e5c | 0x533f47 | 59 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Fx_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ExitStaticSystems["ExitStaticSystems"]
    Exit_caller["Exit"]
    Exit_caller --> ExitStaticSystems
    DestroyFxSystem_callee["DestroyFxSystem"]
    ExitStaticSystems -->|"call"| DestroyFxSystem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    ExitStaticSystems -->|"call"| DestroyFxSystem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    ExitStaticSystems -->|"call"| DestroyFxSystem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    ExitStaticSystems -->|"call"| DestroyFxSystem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    ExitStaticSystems -->|"call"| DestroyFxSystem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    ExitStaticSystems -->|"call"| DestroyFxSystem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    ExitStaticSystems -->|"call"| DestroyFxSystem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    ExitStaticSystems -->|"call"| DestroyFxSystem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    ExitStaticSystems -->|"call"| DestroyFxSystem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    ExitStaticSystems -->|"call"| DestroyFxSystem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    ExitStaticSystems -->|"call"| DestroyFxSystem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    ExitStaticSystems -->|"call"| DestroyFxSystem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    ExitStaticSystems -->|"call"| DestroyFxSystem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    ExitStaticSystems -->|"call"| DestroyFxSystem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    ExitStaticSystems -->|"call"| DestroyFxSystem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    ExitStaticSystems -->|"call"| DestroyFxSystem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    ExitStaticSystems -->|"call"| DestroyFxSystem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `Fx_c` | `0x533d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x533e7c` | No | Yes | DestroyFxSystem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x533e88` | No | Yes | DestroyFxSystem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x533e94` | No | Yes | DestroyFxSystem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x533ea0` | No | Yes | DestroyFxSystem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x533eac` | No | Yes | DestroyFxSystem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x533eb8` | No | Yes | DestroyFxSystem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x533ec4` | No | Yes | DestroyFxSystem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x533ed0` | No | Yes | DestroyFxSystem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x533edc` | No | Yes | DestroyFxSystem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x533ee8` | No | Yes | DestroyFxSystem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x533ef4` | No | Yes | DestroyFxSystem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x533f00` | No | Yes | DestroyFxSystem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x533f0c` | No | Yes | DestroyFxSystem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x533f18` | No | Yes | DestroyFxSystem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x533f24` | No | Yes | DestroyFxSystem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x533f30` | No | Yes | DestroyFxSystem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x533f44` | No | Yes | DestroyFxSystem |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873468` | — | — | INDIRECTION | No | Yes |
| `0x8bb880` | — | — | DATA | No | Yes |
| `0x533dd4` | Fx_c::Exit | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | Fx_c::ExitStaticSystems | Fx_c | WRITE | Yes | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

