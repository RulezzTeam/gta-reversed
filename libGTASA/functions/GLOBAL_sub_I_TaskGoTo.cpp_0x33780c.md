# Function: `_GLOBAL__sub_I_TaskGoTo.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33780c` |
| **Signature** | `void _GLOBAL__sub_I_TaskGoTo.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x33780c` .. `0x337887` |

## Function Metadata

**Comment:**

DWARF DIE: fd3b37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33780c
 * Signature: void _GLOBAL__sub_I_TaskGoTo.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: fd3b37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_TaskGoTo_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
                    /* Begin: inline void __cxx_global_var_init.2(void)
                       Begin: inline void CPointRoute(CPointRoute * this) */
  g_PedIkDiffDot = 0.9238795;
                    /* Begin: inline void __cxx_global_var_init.5(void)
                       Begin: inline void CPatrolRoute(CPatrolRoute * this) */
  CTaskComplexFollowPointRoute::ms_pointRoute.m_iRouteSize = 0;
  CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_iRouteSize = 0;
                    /* Begin: inline void Clear(CAnimNameDescriptor * this) */
  CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_anims[0].m_animName[0] = '\0';
  CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_anims[0].m_animGroupName[0] = '\0';
  CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_anims[1].m_animName[0] = '\0';
  CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_anims[1].m_animGroupName[0] = '\0';
  CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_anims[2].m_animName[0] = '\0';
  CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_anims[2].m_animGroupName[0] = '\0';
  CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_anims[3].m_animName[0] = '\0';
  CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_anims[3].m_animGroupName[0] = '\0';
  CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_anims[4].m_animName[0] = '\0';
  CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_anims[4].m_animGroupName[0] = '\0';
  CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_anims[5].m_animName[0] = '\0';
  CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_anims[5].m_animGroupName[0] = '\0';
  CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_anims[6].m_animName[0] = '\0';
  CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_anims[6].m_animGroupName[0] = '\0';
  CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_anims[7].m_animName[0] = '\0';
  CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_anims[7].m_animGroupName[0] = '\0';
  __cxa_atexit(CPatrolRoute::~CPatrolRoute,&CTaskComplexFollowPatrolRoute::ms_patrolRoute,
               &__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x337820` | **COPY** | `(ram, 0xd9ec70, 4)` | `(const, 0x3f6c835e, 4)` | Direct copy/assignment of a value |
| 1 | `0x33783c` | **COPY** | `(ram, 0xd9ec74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x337840` | **COPY** | `(ram, 0xd9ece8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x337844` | **COPY** | `(ram, 0xd9ecec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x337848` | **COPY** | `(ram, 0xd9ed04, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x33784c` | **COPY** | `(ram, 0xd9ed14, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x337850` | **COPY** | `(ram, 0xd9ed2c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x337854` | **COPY** | `(ram, 0xd9ed3c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x337858` | **COPY** | `(ram, 0xd9ed54, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x33785c` | **COPY** | `(ram, 0xd9ed64, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x337860` | **COPY** | `(ram, 0xd9ed7c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x337864` | **COPY** | `(ram, 0xd9ed8c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x337868` | **COPY** | `(ram, 0xd9eda4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x33786c` | **COPY** | `(ram, 0xd9edb4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x337870` | **COPY** | `(ram, 0xd9edcc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x337874` | **COPY** | `(ram, 0xd9eddc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x337878` | **COPY** | `(ram, 0xd9edf4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x33787c` | **COPY** | `(ram, 0xd9ee04, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x337880` | **COPY** | `(ram, 0xd9ee1c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x337884` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8),...` | Direct function call |
| 20 | `0x337884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x337884` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x337884` | **COPY** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4)` | Direct copy/assignment of a value |
| 23 | `0x337884` | **INDIRECT** | `(ram, 0xd9ec74, 4)` | `(ram, 0xd9ec74, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x337884` | **COPY** | `(ram, 0xd9ec74, 4)` | `(ram, 0xd9ec74, 4)` | Direct copy/assignment of a value |
| 25 | `0x337884` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x337884` | **COPY** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4)` | Direct copy/assignment of a value |
| 27 | `0x337884` | **INDIRECT** | `(ram, 0xd9ecec, 1)` | `(ram, 0xd9ecec, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x337884` | **COPY** | `(ram, 0xd9ecec, 1)` | `(ram, 0xd9ecec, 1)` | Direct copy/assignment of a value |
| 29 | `0x337884` | **INDIRECT** | `(ram, 0xd9ed04, 1)` | `(ram, 0xd9ed04, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x337884` | **COPY** | `(ram, 0xd9ed04, 1)` | `(ram, 0xd9ed04, 1)` | Direct copy/assignment of a value |
| 31 | `0x337884` | **INDIRECT** | `(ram, 0xd9ed14, 1)` | `(ram, 0xd9ed14, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x337884` | **COPY** | `(ram, 0xd9ed14, 1)` | `(ram, 0xd9ed14, 1)` | Direct copy/assignment of a value |
| 33 | `0x337884` | **INDIRECT** | `(ram, 0xd9ed2c, 1)` | `(ram, 0xd9ed2c, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x337884` | **COPY** | `(ram, 0xd9ed2c, 1)` | `(ram, 0xd9ed2c, 1)` | Direct copy/assignment of a value |
| 35 | `0x337884` | **INDIRECT** | `(ram, 0xd9ed3c, 1)` | `(ram, 0xd9ed3c, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x337884` | **COPY** | `(ram, 0xd9ed3c, 1)` | `(ram, 0xd9ed3c, 1)` | Direct copy/assignment of a value |
| 37 | `0x337884` | **INDIRECT** | `(ram, 0xd9ed54, 1)` | `(ram, 0xd9ed54, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x337884` | **COPY** | `(ram, 0xd9ed54, 1)` | `(ram, 0xd9ed54, 1)` | Direct copy/assignment of a value |
| 39 | `0x337884` | **INDIRECT** | `(ram, 0xd9ed64, 1)` | `(ram, 0xd9ed64, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x337884` | **COPY** | `(ram, 0xd9ed64, 1)` | `(ram, 0xd9ed64, 1)` | Direct copy/assignment of a value |
| 41 | `0x337884` | **INDIRECT** | `(ram, 0xd9ed7c, 1)` | `(ram, 0xd9ed7c, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x337884` | **COPY** | `(ram, 0xd9ed7c, 1)` | `(ram, 0xd9ed7c, 1)` | Direct copy/assignment of a value |
| 43 | `0x337884` | **INDIRECT** | `(ram, 0xd9ed8c, 1)` | `(ram, 0xd9ed8c, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x337884` | **COPY** | `(ram, 0xd9ed8c, 1)` | `(ram, 0xd9ed8c, 1)` | Direct copy/assignment of a value |
| 45 | `0x337884` | **INDIRECT** | `(ram, 0xd9eda4, 1)` | `(ram, 0xd9eda4, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x337884` | **COPY** | `(ram, 0xd9eda4, 1)` | `(ram, 0xd9eda4, 1)` | Direct copy/assignment of a value |
| 47 | `0x337884` | **INDIRECT** | `(ram, 0xd9edb4, 1)` | `(ram, 0xd9edb4, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x337884` | **COPY** | `(ram, 0xd9edb4, 1)` | `(ram, 0xd9edb4, 1)` | Direct copy/assignment of a value |
| 49 | `0x337884` | **INDIRECT** | `(ram, 0xd9edcc, 1)` | `(ram, 0xd9edcc, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x337884` | **COPY** | `(ram, 0xd9edcc, 1)` | `(ram, 0xd9edcc, 1)` | Direct copy/assignment of a value |
| 51 | `0x337884` | **INDIRECT** | `(ram, 0xd9eddc, 1)` | `(ram, 0xd9eddc, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x337884` | **COPY** | `(ram, 0xd9eddc, 1)` | `(ram, 0xd9eddc, 1)` | Direct copy/assignment of a value |
| 53 | `0x337884` | **INDIRECT** | `(ram, 0xd9edf4, 1)` | `(ram, 0xd9edf4, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x337884` | **COPY** | `(ram, 0xd9edf4, 1)` | `(ram, 0xd9edf4, 1)` | Direct copy/assignment of a value |
| 55 | `0x337884` | **INDIRECT** | `(ram, 0xd9ee04, 1)` | `(ram, 0xd9ee04, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x337884` | **COPY** | `(ram, 0xd9ee04, 1)` | `(ram, 0xd9ee04, 1)` | Direct copy/assignment of a value |
| 57 | `0x337884` | **INDIRECT** | `(ram, 0xd9ee1c, 1)` | `(ram, 0xd9ee1c, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x337884` | **COPY** | `(ram, 0xd9ee1c, 1)` | `(ram, 0xd9ee1c, 1)` | Direct copy/assignment of a value |
| 59 | `0x337884` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x73e154, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x337884` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x337884` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xd9ece8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33780c | — |
| stmt_0 | StmtNode | assignment | 0x337820 | 0 |
| expr_1 | ExprNode | (ram, 0xd9ec70, 4) (const, 0x3f6c835e, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x33783c | 1 |
| expr_3 | ExprNode | (ram, 0xd9ec74, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x337840 | 2 |
| expr_5 | ExprNode | (ram, 0xd9ece8, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x337844 | 3 |
| expr_7 | ExprNode | (ram, 0xd9ecec, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x337848 | 4 |
| expr_9 | ExprNode | (ram, 0xd9ed04, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x33784c | 5 |
| expr_11 | ExprNode | (ram, 0xd9ed14, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x337850 | 6 |
| expr_13 | ExprNode | (ram, 0xd9ed2c, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x337854 | 7 |
| expr_15 | ExprNode | (ram, 0xd9ed3c, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x337858 | 8 |
| expr_17 | ExprNode | (ram, 0xd9ed54, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x33785c | 9 |
| expr_19 | ExprNode | (ram, 0xd9ed64, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x337860 | 10 |
| expr_21 | ExprNode | (ram, 0xd9ed7c, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x337864 | 11 |
| expr_23 | ExprNode | (ram, 0xd9ed8c, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x337868 | 12 |
| expr_25 | ExprNode | (ram, 0xd9eda4, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x33786c | 13 |
| expr_27 | ExprNode | (ram, 0xd9edb4, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x337870 | 14 |
| expr_29 | ExprNode | (ram, 0xd9edcc, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x337874 | 15 |
| expr_31 | ExprNode | (ram, 0xd9eddc, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x337878 | 16 |
| expr_33 | ExprNode | (ram, 0xd9edf4, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x33787c | 17 |
| expr_35 | ExprNode | (ram, 0xd9ee04, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x337880 | 18 |
| expr_37 | ExprNode | (ram, 0xd9ee1c, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | call | 0x337884 | 19 |
| expr_39 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8), (u... | — | — |
| stmt_40 | StmtNode | return | 0x337884 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x337884 | 21 |
| expr_43 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x5e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x337884 | 22 |
| expr_45 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x337884 | 23 |
| expr_47 | ExprNode | (ram, 0xd9ec74, 4) (ram, 0xd9ec74, 4), (const, 0x5e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x337884 | 24 |
| expr_49 | ExprNode | (ram, 0xd9ec74, 4) (ram, 0xd9ec74, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x337884 | 25 |
| expr_51 | ExprNode | (ram, 0xd9ece8, 4) (ram, 0xd9ece8, 4), (const, 0x5e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x337884 | 26 |
| expr_53 | ExprNode | (ram, 0xd9ece8, 4) (ram, 0xd9ece8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x337884 | 27 |
| expr_55 | ExprNode | (ram, 0xd9ecec, 1) (ram, 0xd9ecec, 1), (const, 0x5e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x337884 | 28 |
| expr_57 | ExprNode | (ram, 0xd9ecec, 1) (ram, 0xd9ecec, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x337884 | 29 |
| expr_59 | ExprNode | (ram, 0xd9ed04, 1) (ram, 0xd9ed04, 1), (const, 0x5e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x337884 | 30 |
| expr_61 | ExprNode | (ram, 0xd9ed04, 1) (ram, 0xd9ed04, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x337884 | 31 |
| expr_63 | ExprNode | (ram, 0xd9ed14, 1) (ram, 0xd9ed14, 1), (const, 0x5e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x337884 | 32 |
| expr_65 | ExprNode | (ram, 0xd9ed14, 1) (ram, 0xd9ed14, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x337884 | 33 |
| expr_67 | ExprNode | (ram, 0xd9ed2c, 1) (ram, 0xd9ed2c, 1), (const, 0x5e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x337884 | 34 |
| expr_69 | ExprNode | (ram, 0xd9ed2c, 1) (ram, 0xd9ed2c, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x337884 | 35 |
| expr_71 | ExprNode | (ram, 0xd9ed3c, 1) (ram, 0xd9ed3c, 1), (const, 0x5e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x337884 | 36 |
| expr_73 | ExprNode | (ram, 0xd9ed3c, 1) (ram, 0xd9ed3c, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x337884 | 37 |
| expr_75 | ExprNode | (ram, 0xd9ed54, 1) (ram, 0xd9ed54, 1), (const, 0x5e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x337884 | 38 |
| expr_77 | ExprNode | (ram, 0xd9ed54, 1) (ram, 0xd9ed54, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x337884 | 39 |
| expr_79 | ExprNode | (ram, 0xd9ed64, 1) (ram, 0xd9ed64, 1), (const, 0x5e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x337884 | 40 |
| expr_81 | ExprNode | (ram, 0xd9ed64, 1) (ram, 0xd9ed64, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x337884 | 41 |
| expr_83 | ExprNode | (ram, 0xd9ed7c, 1) (ram, 0xd9ed7c, 1), (const, 0x5e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x337884 | 42 |
| expr_85 | ExprNode | (ram, 0xd9ed7c, 1) (ram, 0xd9ed7c, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x337884 | 43 |
| expr_87 | ExprNode | (ram, 0xd9ed8c, 1) (ram, 0xd9ed8c, 1), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x337884 | 44 |
| expr_89 | ExprNode | (ram, 0xd9ed8c, 1) (ram, 0xd9ed8c, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x337884 | 45 |
| expr_91 | ExprNode | (ram, 0xd9eda4, 1) (ram, 0xd9eda4, 1), (const, 0x5e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x337884 | 46 |
| expr_93 | ExprNode | (ram, 0xd9eda4, 1) (ram, 0xd9eda4, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x337884 | 47 |
| expr_95 | ExprNode | (ram, 0xd9edb4, 1) (ram, 0xd9edb4, 1), (const, 0x5e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x337884 | 48 |
| expr_97 | ExprNode | (ram, 0xd9edb4, 1) (ram, 0xd9edb4, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x337884 | 49 |
| expr_99 | ExprNode | (ram, 0xd9edcc, 1) (ram, 0xd9edcc, 1), (const, 0x5e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x337884 | 50 |
| expr_101 | ExprNode | (ram, 0xd9edcc, 1) (ram, 0xd9edcc, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x337884 | 51 |
| expr_103 | ExprNode | (ram, 0xd9eddc, 1) (ram, 0xd9eddc, 1), (const, 0x5e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x337884 | 52 |
| expr_105 | ExprNode | (ram, 0xd9eddc, 1) (ram, 0xd9eddc, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x337884 | 53 |
| expr_107 | ExprNode | (ram, 0xd9edf4, 1) (ram, 0xd9edf4, 1), (const, 0x5e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x337884 | 54 |
| expr_109 | ExprNode | (ram, 0xd9edf4, 1) (ram, 0xd9edf4, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x337884 | 55 |
| expr_111 | ExprNode | (ram, 0xd9ee04, 1) (ram, 0xd9ee04, 1), (const, 0x5e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x337884 | 56 |
| expr_113 | ExprNode | (ram, 0xd9ee04, 1) (ram, 0xd9ee04, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x337884 | 57 |
| expr_115 | ExprNode | (ram, 0xd9ee1c, 1) (ram, 0xd9ee1c, 1), (const, 0x5e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x337884 | 58 |
| expr_117 | ExprNode | (ram, 0xd9ee1c, 1) (ram, 0xd9ee1c, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x337884 | 59 |
| expr_119 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x73e154, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x337884 | 60 |
| expr_121 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x337884 | 61 |
| expr_123 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xd9ece8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x337820 | (ram, 0xd9ec70, 4) = copy((const, 0x3f6c835e, 4)) | (ram, 0xd9ec70, 4) | (const, 0x3f6c835e, 4) | inferred |
| 1 | 0x33783c | (ram, 0xd9ec74, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ec74, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x337840 | (ram, 0xd9ece8, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ece8, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x337844 | (ram, 0xd9ecec, 1) = copy((const, 0x0, 1)) | (ram, 0xd9ecec, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x337848 | (ram, 0xd9ed04, 1) = copy((const, 0x0, 1)) | (ram, 0xd9ed04, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x33784c | (ram, 0xd9ed14, 1) = copy((const, 0x0, 1)) | (ram, 0xd9ed14, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x337850 | (ram, 0xd9ed2c, 1) = copy((const, 0x0, 1)) | (ram, 0xd9ed2c, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x337854 | (ram, 0xd9ed3c, 1) = copy((const, 0x0, 1)) | (ram, 0xd9ed3c, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x337858 | (ram, 0xd9ed54, 1) = copy((const, 0x0, 1)) | (ram, 0xd9ed54, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x33785c | (ram, 0xd9ed64, 1) = copy((const, 0x0, 1)) | (ram, 0xd9ed64, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x337860 | (ram, 0xd9ed7c, 1) = copy((const, 0x0, 1)) | (ram, 0xd9ed7c, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x337864 | (ram, 0xd9ed8c, 1) = copy((const, 0x0, 1)) | (ram, 0xd9ed8c, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x337868 | (ram, 0xd9eda4, 1) = copy((const, 0x0, 1)) | (ram, 0xd9eda4, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x33786c | (ram, 0xd9edb4, 1) = copy((const, 0x0, 1)) | (ram, 0xd9edb4, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x337870 | (ram, 0xd9edcc, 1) = copy((const, 0x0, 1)) | (ram, 0xd9edcc, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x337874 | (ram, 0xd9eddc, 1) = copy((const, 0x0, 1)) | (ram, 0xd9eddc, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x337878 | (ram, 0xd9edf4, 1) = copy((const, 0x0, 1)) | (ram, 0xd9edf4, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x33787c | (ram, 0xd9ee04, 1) = copy((const, 0x0, 1)) | (ram, 0xd9ee04, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x337880 | (ram, 0xd9ee1c, 1) = copy((const, 0x0, 1)) | (ram, 0xd9ee1c, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x337884 | (ram, 0x326810, 8)((unique, 0x10000009, 8), (unique, 0x10000019, 8), (unique, 0x10000011, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8... | inferred |
| 20 | 0x337884 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x337884 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x5e, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x5e, 4) | inferred |
| 22 | 0x337884 | (ram, 0xd9ec70, 4) = copy((ram, 0xd9ec70, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4) | inferred |
| 23 | 0x337884 | (ram, 0xd9ec74, 4) = indirect((ram, 0xd9ec74, 4), (const, 0x5e, 4)) | (ram, 0xd9ec74, 4) | (ram, 0xd9ec74, 4), (const, 0x5e, 4) | inferred |
| 24 | 0x337884 | (ram, 0xd9ec74, 4) = copy((ram, 0xd9ec74, 4)) | (ram, 0xd9ec74, 4) | (ram, 0xd9ec74, 4) | inferred |
| 25 | 0x337884 | (ram, 0xd9ece8, 4) = indirect((ram, 0xd9ece8, 4), (const, 0x5e, 4)) | (ram, 0xd9ece8, 4) | (ram, 0xd9ece8, 4), (const, 0x5e, 4) | inferred |
| 26 | 0x337884 | (ram, 0xd9ece8, 4) = copy((ram, 0xd9ece8, 4)) | (ram, 0xd9ece8, 4) | (ram, 0xd9ece8, 4) | inferred |
| 27 | 0x337884 | (ram, 0xd9ecec, 1) = indirect((ram, 0xd9ecec, 1), (const, 0x5e, 4)) | (ram, 0xd9ecec, 1) | (ram, 0xd9ecec, 1), (const, 0x5e, 4) | inferred |
| 28 | 0x337884 | (ram, 0xd9ecec, 1) = copy((ram, 0xd9ecec, 1)) | (ram, 0xd9ecec, 1) | (ram, 0xd9ecec, 1) | inferred |
| 29 | 0x337884 | (ram, 0xd9ed04, 1) = indirect((ram, 0xd9ed04, 1), (const, 0x5e, 4)) | (ram, 0xd9ed04, 1) | (ram, 0xd9ed04, 1), (const, 0x5e, 4) | inferred |
| 30 | 0x337884 | (ram, 0xd9ed04, 1) = copy((ram, 0xd9ed04, 1)) | (ram, 0xd9ed04, 1) | (ram, 0xd9ed04, 1) | inferred |
| 31 | 0x337884 | (ram, 0xd9ed14, 1) = indirect((ram, 0xd9ed14, 1), (const, 0x5e, 4)) | (ram, 0xd9ed14, 1) | (ram, 0xd9ed14, 1), (const, 0x5e, 4) | inferred |
| 32 | 0x337884 | (ram, 0xd9ed14, 1) = copy((ram, 0xd9ed14, 1)) | (ram, 0xd9ed14, 1) | (ram, 0xd9ed14, 1) | inferred |
| 33 | 0x337884 | (ram, 0xd9ed2c, 1) = indirect((ram, 0xd9ed2c, 1), (const, 0x5e, 4)) | (ram, 0xd9ed2c, 1) | (ram, 0xd9ed2c, 1), (const, 0x5e, 4) | inferred |
| 34 | 0x337884 | (ram, 0xd9ed2c, 1) = copy((ram, 0xd9ed2c, 1)) | (ram, 0xd9ed2c, 1) | (ram, 0xd9ed2c, 1) | inferred |
| 35 | 0x337884 | (ram, 0xd9ed3c, 1) = indirect((ram, 0xd9ed3c, 1), (const, 0x5e, 4)) | (ram, 0xd9ed3c, 1) | (ram, 0xd9ed3c, 1), (const, 0x5e, 4) | inferred |
| 36 | 0x337884 | (ram, 0xd9ed3c, 1) = copy((ram, 0xd9ed3c, 1)) | (ram, 0xd9ed3c, 1) | (ram, 0xd9ed3c, 1) | inferred |
| 37 | 0x337884 | (ram, 0xd9ed54, 1) = indirect((ram, 0xd9ed54, 1), (const, 0x5e, 4)) | (ram, 0xd9ed54, 1) | (ram, 0xd9ed54, 1), (const, 0x5e, 4) | inferred |
| 38 | 0x337884 | (ram, 0xd9ed54, 1) = copy((ram, 0xd9ed54, 1)) | (ram, 0xd9ed54, 1) | (ram, 0xd9ed54, 1) | inferred |
| 39 | 0x337884 | (ram, 0xd9ed64, 1) = indirect((ram, 0xd9ed64, 1), (const, 0x5e, 4)) | (ram, 0xd9ed64, 1) | (ram, 0xd9ed64, 1), (const, 0x5e, 4) | inferred |
| 40 | 0x337884 | (ram, 0xd9ed64, 1) = copy((ram, 0xd9ed64, 1)) | (ram, 0xd9ed64, 1) | (ram, 0xd9ed64, 1) | inferred |
| 41 | 0x337884 | (ram, 0xd9ed7c, 1) = indirect((ram, 0xd9ed7c, 1), (const, 0x5e, 4)) | (ram, 0xd9ed7c, 1) | (ram, 0xd9ed7c, 1), (const, 0x5e, 4) | inferred |
| 42 | 0x337884 | (ram, 0xd9ed7c, 1) = copy((ram, 0xd9ed7c, 1)) | (ram, 0xd9ed7c, 1) | (ram, 0xd9ed7c, 1) | inferred |
| 43 | 0x337884 | (ram, 0xd9ed8c, 1) = indirect((ram, 0xd9ed8c, 1), (const, 0x5e, 4)) | (ram, 0xd9ed8c, 1) | (ram, 0xd9ed8c, 1), (const, 0x5e, 4) | inferred |
| 44 | 0x337884 | (ram, 0xd9ed8c, 1) = copy((ram, 0xd9ed8c, 1)) | (ram, 0xd9ed8c, 1) | (ram, 0xd9ed8c, 1) | inferred |
| 45 | 0x337884 | (ram, 0xd9eda4, 1) = indirect((ram, 0xd9eda4, 1), (const, 0x5e, 4)) | (ram, 0xd9eda4, 1) | (ram, 0xd9eda4, 1), (const, 0x5e, 4) | inferred |
| 46 | 0x337884 | (ram, 0xd9eda4, 1) = copy((ram, 0xd9eda4, 1)) | (ram, 0xd9eda4, 1) | (ram, 0xd9eda4, 1) | inferred |
| 47 | 0x337884 | (ram, 0xd9edb4, 1) = indirect((ram, 0xd9edb4, 1), (const, 0x5e, 4)) | (ram, 0xd9edb4, 1) | (ram, 0xd9edb4, 1), (const, 0x5e, 4) | inferred |
| 48 | 0x337884 | (ram, 0xd9edb4, 1) = copy((ram, 0xd9edb4, 1)) | (ram, 0xd9edb4, 1) | (ram, 0xd9edb4, 1) | inferred |
| 49 | 0x337884 | (ram, 0xd9edcc, 1) = indirect((ram, 0xd9edcc, 1), (const, 0x5e, 4)) | (ram, 0xd9edcc, 1) | (ram, 0xd9edcc, 1), (const, 0x5e, 4) | inferred |
| 50 | 0x337884 | (ram, 0xd9edcc, 1) = copy((ram, 0xd9edcc, 1)) | (ram, 0xd9edcc, 1) | (ram, 0xd9edcc, 1) | inferred |
| 51 | 0x337884 | (ram, 0xd9eddc, 1) = indirect((ram, 0xd9eddc, 1), (const, 0x5e, 4)) | (ram, 0xd9eddc, 1) | (ram, 0xd9eddc, 1), (const, 0x5e, 4) | inferred |
| 52 | 0x337884 | (ram, 0xd9eddc, 1) = copy((ram, 0xd9eddc, 1)) | (ram, 0xd9eddc, 1) | (ram, 0xd9eddc, 1) | inferred |
| 53 | 0x337884 | (ram, 0xd9edf4, 1) = indirect((ram, 0xd9edf4, 1), (const, 0x5e, 4)) | (ram, 0xd9edf4, 1) | (ram, 0xd9edf4, 1), (const, 0x5e, 4) | inferred |
| 54 | 0x337884 | (ram, 0xd9edf4, 1) = copy((ram, 0xd9edf4, 1)) | (ram, 0xd9edf4, 1) | (ram, 0xd9edf4, 1) | inferred |
| 55 | 0x337884 | (ram, 0xd9ee04, 1) = indirect((ram, 0xd9ee04, 1), (const, 0x5e, 4)) | (ram, 0xd9ee04, 1) | (ram, 0xd9ee04, 1), (const, 0x5e, 4) | inferred |
| 56 | 0x337884 | (ram, 0xd9ee04, 1) = copy((ram, 0xd9ee04, 1)) | (ram, 0xd9ee04, 1) | (ram, 0xd9ee04, 1) | inferred |
| 57 | 0x337884 | (ram, 0xd9ee1c, 1) = indirect((ram, 0xd9ee1c, 1), (const, 0x5e, 4)) | (ram, 0xd9ee1c, 1) | (ram, 0xd9ee1c, 1), (const, 0x5e, 4) | inferred |
| 58 | 0x337884 | (ram, 0xd9ee1c, 1) = copy((ram, 0xd9ee1c, 1)) | (ram, 0xd9ee1c, 1) | (ram, 0xd9ee1c, 1) | inferred |
| 59 | 0x337884 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x73e154, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x73e154, 8) | inferred |
| 60 | 0x337884 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 61 | 0x337884 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xd9ece8, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xd9ece8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33780c\n0x337884"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33780c | 0x337884 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33780c\n0x337887"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33780c | 0x337887 | 31 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_TaskGoTo_cpp["_GLOBAL__sub_I_TaskGoTo.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_TaskGoTo_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x337884` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921cc0` | — | — | DATA | No | Yes |
| `0x866b88` | — | — | INDIRECTION | No | Yes |
| `0x8fc208` | — | — | DATA | No | Yes |
