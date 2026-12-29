	switch (t->back) {
	default: Uerror("bad return move");
	case  0: goto R999; /* nothing to undo */

		 /* PROC :init: */

	case 3: // STATE 4
		;
		((P1 *)_this)->lastpid = trpt->bup.ovals[1];
		delproc(0, now._nr_pr-1);
		((P1 *)_this)->lastpid = trpt->bup.ovals[0];
		delproc(0, now._nr_pr-1);
		;
		ungrab_ints(trpt->bup.ovals, 2);
		goto R999;

	case 4: // STATE 6
		;
		p_restor(II);
		;
		;
		goto R999;

		 /* PROC Hello */
;
		;
		
	case 6: // STATE 2
		;
		p_restor(II);
		;
		;
		goto R999;
	}

